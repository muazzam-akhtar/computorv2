/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Lexer.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:08:19 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:08:19 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LEXER_HPP
#define LEXER_HPP
#include <string>
#include <vector>
#include "Token.hpp"

class Lexer
{
	public:
		static std::vector<Token>	tokenize(const std::string &);
		static std::string			dump(const std::vector<Token> &);
};

#endif