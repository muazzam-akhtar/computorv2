/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:07:09 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:07:10 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <stdexcept>
#include <cctype>
#include <csignal>
#include <unistd.h>
#include "../includes/Computor.hpp"

static volatile sig_atomic_t g_interrupted = 0;

static void onSigInt(int) { g_interrupted = 1; }

static void installSigInt()
{
	struct sigaction sa;
	sa.sa_handler = onSigInt;
	sigemptyset(&sa.sa_mask);
	sa.sa_flags = 0;
	sigaction(SIGINT, &sa, nullptr);
}

static std::string	lowercase(std::string s)
{
	for (size_t k = 0; k < s.size(); k++)
		s[k] = static_cast<char>(std::tolower(static_cast<unsigned char>(s[k])));
	return s;
}

static std::string trim(const std::string &s)
{
	size_t      b = s.find_first_not_of(" \t\r\n");
	if (b == std::string::npos)
		return "";
	size_t      e = s.find_last_not_of(" \t\r\n");
	return s.substr(b, e - b + 1);
}

int main()
{
	installSigInt();
	const bool  interactive = isatty(STDIN_FILENO);
	Computor    computor;
	std::string line;

	while (true)
	{
		if (interactive)
			std::cout << "\033[1;32m> \033[0m" << std::flush;
		if (!std::getline(std::cin, line))
		{
			if (interactive)
				std::cout << std::endl;
			break;
		}
		line = trim(line);
		if (line.empty())
			continue;
		if (lowercase(line) == "exit" || lowercase(line) == "quit")
			break;
		try
		{
			std::cout << "\033[32m" << computor.process(line) << "\033[0m" << std::endl;
		}
		catch (const std::exception &e)
		{
			std::cerr << "\033[1;31m    Error: \033[0m" << e.what() << std::endl;
		}
	}
	return 0;
}