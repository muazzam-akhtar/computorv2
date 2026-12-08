/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Computor.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:08:08 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:08:09 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COMPUTOR_HPP
#define COMPUTOR_HPP

#include <string>
#include "Parser.hpp"
#include "SymbolTable.hpp"

class Computor
{
	public:
		std::string											process(const std::string &);
		const SymbolTable									&variables() const;
	private:
		SymbolTable											_vars;
		std::vector<std::pair<std::string, std::string>>	_history;
		std::string											run(const std::string &);
		std::string											listVariables() const;
		std::string											listHistory() const;
		std::string											plot(const std::string &) const;
		std::string											show(const NodePtr &) const;
		std::string											solve(const NodePtr &, const NodePtr &) const;
		static std::string									indent(const std::string &text);
};

#endif
