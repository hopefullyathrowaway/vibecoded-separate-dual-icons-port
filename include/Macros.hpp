#pragma once

#include <Geode/Geode.hpp>

#define SDI_GET_VALUE(type, id, default) Mod::get()->getSavedValue<type>(id, default)
#define SDI_SET_VALUE(type, id, value) Mod::get()->setSavedValue<type>(id, value)

#define RESOLVE_VALUE(org, val1, val2) (m_gameLayer == nullptr ? (org) : (this == m_gameLayer->m_player2 ? (val2) : (val1)))
