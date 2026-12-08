/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Plotter.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: makhtar <makhtar@student.42abudhabi.ae>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:08:29 by makhtar           #+#    #+#             */
/*   Updated: 2026/12/08 14:08:29 by makhtar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PLOTTER_HPP
#define PLOTTER_HPP

#include <string>
#include "Evaluator.hpp"
#include "Function.hpp"

class Plotter
{
	public:
		static const int	WIDTH = 61;
		static const int	HEIGHT = 21;

		static std::string	plot(const Evaluator &, const Function &, double, double);
};

#endif
