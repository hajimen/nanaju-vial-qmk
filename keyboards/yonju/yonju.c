/*
    Copyright (C) 2026 NAKAZATO Hajime

    Licensed under the Apache License, Version 2.0 (the "License");
    you may not use this file except in compliance with the License.
    You may obtain a copy of the License at

        http://www.apache.org/licenses/LICENSE-2.0

    Unless required by applicable law or agreed to in writing, software
    distributed under the License is distributed on an "AS IS" BASIS,
    WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
    See the License for the specific language governing permissions and
    limitations under the License.
*/

#include <stdint.h>
#include <stdbool.h>
#include "quantum.h"
#include "matrix.h"
#include "usb_device_state.h"
#include QMK_KEYBOARD_H


#ifdef RAW_ENABLE
/*
macOS Globe key shortcuts (Globe + N etc.) require NKRO because
Consumer Page (Globe key) and Keyboard/Keypad Page
both should be sent from the same endpoint.
We can use KEYBOARD_SHARED_EP for the purpose but some bizzare hosts
may not work with it.
*/
void notify_usb_device_state_change_kb(struct usb_device_state usb_device_state) {
    if (usb_device_state.configure_state == USB_DEVICE_STATE_CONFIGURED) {
        keymap_config.nkro = (usb_device_state.protocol == USB_PROTOCOL_REPORT);
    }
    notify_usb_device_state_change_user(usb_device_state);
}
#endif
