/*-----------------------------------------------------------------------*\
|    ___                   ____  __  __  ___  _  _______                  |
|   / _ \ _ __   ___ _ __ / ___||  \/  |/ _ \| |/ / ____| _     _         |
|  | | | | '_ \ / _ \ '_ \\___ \| |\/| | | | | ' /|  _| _| |_ _| |_       |
|  | |_| | |_) |  __/ | | |___) | |  | | |_| | . \| |__|_   _|_   _|      |
|   \___/| .__/ \___|_| |_|____/|_|  |_|\___/|_|\_\_____||_|   |_|        |
|        |_|                                                              |
|                                                                         |
|   Author: Alberto Cuoci <alberto.cuoci@polimi.it>                       |
|   CRECK Modeling Group <https://www.creckmodeling.polimi.it>            |
|   Department of Chemistry, Materials, and Chemical Engineering          |
|   Politecnico di Milano                                                 |
|   P.zza Leonardo da Vinci 32, 20133 Milano                              |
|                                                                         |
|-------------------------------------------------------------------------|
|                                                                         |
|   This file is part of the OpenSMOKE++ library.                         |
|                                                                         |
|   Copyright (C) 2026 Alberto Cuoci                                      |
|                                                                         |
|   OpenSMOKE++ is free software: you can redistribute it and/or modify   |
|   it under the terms of the GNU General Public License as published by  |
|   the Free Software Foundation, either version 3 of the License, or     |
|   (at your option) any later version.                                   |
|                                                                         |
|   OpenSMOKE++ is distributed in the hope that it will be useful,        |
|   but WITHOUT ANY WARRANTY; without even the implied warranty of        |
|   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         |
|   GNU General Public License for more details.                          |
|                                                                         |
|   You should have received a copy of the GNU General Public License     |
|   along with OpenSMOKE++. If not, see <https://www.gnu.org/licenses/>.  |
|                                                                         |
\*-----------------------------------------------------------------------*/

#ifndef OpenSMOKEpp_DictionaryVersion_H
#define OpenSMOKEpp_DictionaryVersion_H

// Version of the dictionary-parser library.
//
// The numbers must match project(VERSION) in CMakeLists.txt, which checks
// them at configure time. Consumers can check them in CMake (by reading this
// header, which works for source and prebuilt libraries alike) or in C++:
//
//   static_assert(DICTIONARY_PARSER_VERSION >= DICTIONARY_PARSER_MAKE_VERSION(1, 2, 0));

#define DICTIONARY_PARSER_VERSION_MAJOR 1
#define DICTIONARY_PARSER_VERSION_MINOR 3
#define DICTIONARY_PARSER_VERSION_PATCH 0

#define DICTIONARY_PARSER_MAKE_VERSION(major, minor, patch) ((major) * 10000 + (minor) * 100 + (patch))
#define DICTIONARY_PARSER_VERSION                                                                                      \
    DICTIONARY_PARSER_MAKE_VERSION(DICTIONARY_PARSER_VERSION_MAJOR, DICTIONARY_PARSER_VERSION_MINOR,                   \
                                   DICTIONARY_PARSER_VERSION_PATCH)

#define DICTIONARY_PARSER_STRINGIFY_IMPL(x) #x
#define DICTIONARY_PARSER_STRINGIFY(x) DICTIONARY_PARSER_STRINGIFY_IMPL(x)

namespace OpenSMOKEpp
{
/// Version of the library as "major.minor.patch".
inline constexpr const char* DictionaryParserVersion = DICTIONARY_PARSER_STRINGIFY(DICTIONARY_PARSER_VERSION_MAJOR) "." DICTIONARY_PARSER_STRINGIFY(
    DICTIONARY_PARSER_VERSION_MINOR) "." DICTIONARY_PARSER_STRINGIFY(DICTIONARY_PARSER_VERSION_PATCH);
} // namespace OpenSMOKEpp

#endif // OpenSMOKEpp_DictionaryVersion_H
