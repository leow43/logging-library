#pragma once
#include "levels/levels.h"
#include <windows.h>
#include <iostream>
#include <stdio.h>
#include <fmt/core.h>
#include <fmt/color.h>

class logging_c
{
public:
	const char* get_str( const levels::enums::logging_e& logging_enums );

	template<levels::enums::logging_e logging_enums>
	fmt::rgb get_level_colors( );

private:
	bool m_timestamp = { false };
	bool m_handle_exceptions = { true };
	bool m_show_details = { false };
};