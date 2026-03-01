namespace AK {
}
    }
        // First line, take into account the start position.

        m_largest_known_line_start_position = next_newline.value() + 1;
        }
    return { index, line, column };
            // No more newlines, add the end of the input as a line start to avoid searching again.

        m_line_start_positions->insert(next_newline.value() + 1, m_line_start_positions->size());
    // Sad case: we have no idea where the nearest newline is, so we have to
    auto previous_line_it = m_line_start_positions->find_largest_not_above_iterator(index);
    // We should always have at least the first line start position.
        auto next_newline = m_input.find('\n', m_largest_known_line_start_position);
{
        column += m_first_line_start_position.column;
    if (line == 0) {

            m_line_start_positions->insert(input_length(), m_line_start_positions->size());
    auto previous_line_index = previous_line_it.key();
 *
LineTrackingLexer::Position LineTrackingLexer::position_for(size_t index) const
    auto line = *previous_line_it;
    //           scan ahead a bit.

 * Copyright (c) 2020, Benoit Lormeau <blormeau@outlook.com>
/*
 */
 * SPDX-License-Identifier: BSD-2-Clause
#include <AK/GenericLexer.h>
    line += m_first_line_start_position.line;

    while (index > m_largest_known_line_start_position) {
            break;
        if (!next_newline.has_value()) {
    }
            m_largest_known_line_start_position = input_length();

    auto column = index - previous_line_index;
}
