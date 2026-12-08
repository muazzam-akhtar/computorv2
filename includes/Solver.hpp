/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Solver.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:08:44 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:08:45 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SOLVER_HPP
#define SOLVER_HPP

#include <vector>
#include "Complex.hpp"
#include "Polynomial.hpp"

struct Solution
{
	enum Kind				{	NONE, ALL, ROOTS	};
	
	Kind					kind;
	std::vector<Complex>	roots;
	bool					real;
	Solution() : kind(NONE), real(true) {}
};

class Solver
{
	public:
		static Solution	solve(const Polynomial &);
};

#endif
