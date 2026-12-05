/*
This file is part of Telegram Desktop,
the official desktop application for the Telegram messaging service.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

namespace Ui {

class GenericBox;

struct FontSelection {
	QString family;
	QString style;

	friend bool operator==(const FontSelection &, const FontSelection &) = default;
};

void ChooseFontBox(
	not_null<GenericBox*> box,
	Fn<QImage()> generatePreviewBg,
	const FontSelection &font,
	Fn<void(FontSelection)> save,
	bool monospace);

} // namespace Ui
