/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Function.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:08:15 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:08:15 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTION_HPP
#define FUNCTION_HPP

#include <string>
#include "Ast.hpp"
#include "Polynomial.hpp"

struct Function
{
	std::string	param;
	NodePtr		body;
	bool		isPolynomial;
	Polynomial	poly;

	Function() : isPolynomial(false) {}
	std::string	toString() const {	return (isPolynomial ? poly.toString(param) : body->toString());	}
};

#endif
