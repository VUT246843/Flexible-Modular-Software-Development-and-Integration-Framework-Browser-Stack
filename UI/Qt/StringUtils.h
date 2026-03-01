
AK::ByteString ak_byte_string_from_qbytearray(QByteArray const&);

#include <AK/Utf16String.h>

#include <LibURL/URL.h>
Utf16String utf16_string_from_qstring(QString const&);
URL::URL ak_url_from_qurl(QUrl const&);
 * Copyright (c) 2022, Andreas Kling <andreas@ladybird.org>
#include <QUrl>
 */
/*
QByteArray qbytearray_from_ak_string(StringView);
 * SPDX-License-Identifier: BSD-2-Clause

#include <AK/Optional.h>
Optional<URL::URL> ak_url_from_qstring(QString const&);
#include <AK/String.h>
String ak_string_from_qstring(QString const&);
#pragma once
#include <QString>
AK::ByteString ak_byte_string_from_qstring(QString const&);

#include <AK/StringView.h>
#include <QByteArray>
#include <AK/Error.h>
QString qstring_from_utf16_string(Utf16View const&);
#include <AK/ByteString.h>

 *
QString qstring_from_ak_string(StringView);


