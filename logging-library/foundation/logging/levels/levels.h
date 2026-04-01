#pragma once
#include <Windows.h>
#include <iostream>
#include <string>
#include <vector>

namespace levels
{
	namespace enums
	{
		enum logging_e : int
		{
			success,
			information,
			warning,
			debugging,
			critical
		};
	}
}