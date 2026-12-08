/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Builtins.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:08:02 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:08:03 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUILTINS_HPP
#define BUILTINS_HPP

#include <string>
#include <vector>
#include "Value.hpp"

class Builtins
{
	public:
		static bool							has(const std::string &);
		static int							arity(const std::string &);
		static Value						apply(const std::string &, const Value &);
		static Value						apply(const std::string &, const Value &, const Value &);
		static std::vector<std::string>		names();
};

#endif
