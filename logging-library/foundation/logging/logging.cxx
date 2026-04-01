#pragma once
#include <Windows.h>
#include <iostream>
#include "logging.h"

const char* logging_c::get_str( const levels::enums::logging_e& logging_enum )
{
	switch ( logging_enum )
	{
	case levels::enums::logging_e::success: return "[success]";
	case levels::enums::logging_e::information: return "[information]";
	case levels::enums::logging_e::debugging: return "[debugging]";
	case levels::enums::logging_e::warning: return "[warning]";
	case levels::enums::logging_e::critical: return "[critical]";
	default: return "[default-unknown]";
	}

}

template<levels::enums::logging_e logging_enums>
fmt::rgb logging_c::get_level_colors( )
{
	switch ( logging_enums )
	{
	case levels::enums::logging_e::success: return fmt::rgb( 0x75e36b );
	case levels::enums::logging_e::information: return fmt::rgb( 0x6bbde3 );
	case levels::enums::logging_e::debugging: return fmt::rgb( 0xb06be3 );
	case levels::enums::logging_e::warning: return fmt::rgb( 0xe3c66b );
	case levels::enums::logging_e::critical: return fmt::rgb( 0xe36b6b );
	}
}

