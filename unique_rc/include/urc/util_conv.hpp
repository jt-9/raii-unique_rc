#ifndef UTIL_CONV_HPP
#define UTIL_CONV_HPP

#include "raii_defs.hpp"
#include "unique_ptr.hpp"
// #include "concepts.hpp"

#include <memory>
#include <utility>// std::forward


RAII_NS_BEGIN

template<typename T, class D>
[[nodiscard]] raii_inline constexpr raii::unique_ptr<T, D> from_std_unique(std::unique_ptr<T, D> &&src) noexcept
{ return raii::unique_ptr<T, D>{ src.release(), std::forward<D>(src.get_deleter()) }; }


template<typename T, class D>
[[nodiscard]] raii_inline constexpr std::unique_ptr<T, D> to_std_unique(raii::unique_ptr<T, D> &&src) noexcept
{ return std::unique_ptr<T, D>{ src.release(), std::forward<D>(src.get_deleter()) }; }

RAII_NS_END

#endif// UTIL_CONV_HPP
