# opcodes-06

Two functions. Neither reads a packet byte in its own body except where a section says otherwise. A callee that is not entered may read. The code-pointer calls below are the dword at an object plus the offset named. They are not a class.

## RealmConnection_MessageHandler

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. `ecx` is the connection. The opcode is `edx`. The store is the second stack argument. The first stack argument is passed through and is not read here.

`edx` equal to `0x4d` is taken before the low table. `edx` below `0x4d` uses the byte at `0x005b3fe8+(edx-0x3a)` and the table at `0x005b3fd0`, for `0x3a` through `0x4c`. Index 5 of that table is the miss path, which leaves the result 0. `edx` above `0x4d` and at most `0x1ee` compares with `0x4f` and with `0x1ec`. `edx` above `0x1ee` compares with `0x2ef`. A miss leaves the result 0.

After the arm, including a miss, the code pointer at the store's first dword plus `0x14` is called with `ecx` the store. If that returns 0, and the pointer at the connection+`0x1adc` is nonzero, the code pointer at that object's first dword plus `0x14` is called with the connection, `RealmConnection::MessageHandler` at `0x0085e0b8`, `Message Under Read!` at `0x0085e0d8`, and 0. Then the code pointer at the store's first dword plus `0x18` is called. The handler returns the arm's value, or 0 when no arm ran.

Every arm in this batch reads nothing in this body. Each pushes the store, the first stack argument, and either `edx` or the constant named below, and calls with `ecx` the connection.

## 0x0000003a

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. Low table index 0. `0x3a` is the arm at `0x005b3ee4`.

Reads nothing. Calls `NetObj_ReadByteCallSlot44` at `0x005b4590` (not entered) and pushes `edx`. Returns that value after the under-read check.

## 0x0000003b

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. Low table index 1. `0x3b` is the arm at `0x005b3ed2`.

Reads nothing. Calls `SMSG_CHAR_ENUM` at `0x005b42a0` (not entered) and pushes `edx`. Returns that value after the under-read check.

## 0x0000003c

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. Low table index 2. `0x3c` is the arm at `0x005b3ef6`.

Reads nothing. Calls `NetObj_ReadByteCallSlot48` at `0x005b45c0` (not entered) and pushes `edx`. Returns that value after the under-read check.

## 0x00000041

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. Low table index 3. `0x41` is the arm at `0x005b3f08`.

Reads nothing. Calls `NetObj_ReadByteCallSlot4c` at `0x005b45f0` (not entered) and pushes `edx`. Returns that value after the under-read check.

## 0x0000004c

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. Low table index 4. `0x4c` is the arm at `0x005b3f17`.

Reads nothing. Calls `SMSG_LOGOUT_RESPONSE_ReadResultByte` at `0x005b4630` (not entered) and pushes `edx`. Returns that value after the under-read check.

## 0x0000004d

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. `edx` equal to `0x4d` selects `0x005b3f26` before the low table.

Reads nothing. Calls `RealmConnection_InvokeVfunc50` at `0x005b4620` (not entered) and pushes the constant `0x4d`, not `edx`. Returns that value after the under-read check.

## 0x0000004f

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. `edx` above `0x4d` and below `0x1ee`, compared equal to `0x4f`, selects `0x005b3f5c`.

Reads nothing. Calls `RealmConnection_InvokeVfunc58` at `0x005b4680` (not entered) and pushes the constant `0x4f`. Returns that value after the under-read check.

## 0x000001ec

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. The same range, compared equal to `0x1ec`, selects `0x005b3f4d`.

Reads nothing. Calls `SMSG_AUTH_CHALLENGE` at `0x005b4000` (not entered) and pushes `edx`. Returns that value after the under-read check.

## 0x000001ee

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. `edx` equal to `0x1ee` selects `0x005b3f6c`.

Reads nothing. Calls `SMSG_AUTH_RESPONSE` at `0x005b41b0` (not entered) and pushes the constant `0x1ee`. Returns that value after the under-read check.

## 0x000002ef

`RealmConnection_MessageHandler` at `0x005b3ea0`, size 301, registered from `0x005b3a80`. `edx` above `0x1ee`, compared equal to `0x2ef`, selects `0x005b3f87`.

Reads nothing. Calls `SMSG_ADDON_INFO` at `0x005b4260` (not entered) and pushes `edx`. Returns that value after the under-read check.

## Player_C_DispatchQuestGiver

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. The opcode is `edx`. This body reads nothing on every arm.

`TheActivePlayerGetter` at `0x00468550` (not entered) is called with no argument. The two halves are OR-ed and compared with 0. Zero returns 0. Otherwise `TheTypedLookup` at `0x00468460` (not entered) is called with those halves, the constant `0x51f`, `ecx` = `0x10`, and `edx` the exe string at `0x0086018c`. A zero lookup returns 0.

`edx` from `0x183` through `0x195` uses the byte at `0x005e5ab8+(edx-0x183)` and the table at `0x005e5a90`. Index 9 is the miss return 0 at `0x005e5a89`. A hit keeps the looked-up object in `ecx` and pushes the store.

## 0x00000183

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 0. `0x183` is the arm at `0x005e5a64`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestGiverStatus` at `0x005dc9f0` (not entered) and returns that value. No store in this body.

## 0x00000185

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 1. `0x185` is the arm at `0x005e5a02`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestList` at `0x005dbb10` (not entered) and returns that value. No store.

## 0x00000188

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 2. `0x188` is the arm at `0x005e5a1e`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestDetails` at `0x005dbd50` (not entered) and returns that value. No store.

## 0x0000018b

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 3. `0x18b` is the arm at `0x005e5a2c`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestRequestItems` at `0x005dc050` (not entered) and returns that value. No store.

## 0x0000018d

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 4. `0x18d` is the arm at `0x005e5a3a`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestOfferReward` at `0x005dc1e0` (not entered) and returns that value. No store.

## 0x0000018f

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 5. `0x18f` is the arm at `0x005e5a10`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestReasonMessage` at `0x005dbca0` (not entered) and returns that value. No store.

## 0x00000191

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 6. `0x191` is the arm at `0x005e5a48`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestComplete` at `0x005dc400` (not entered) and returns that value. No store.

## 0x00000192

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 7. `0x192` is the arm at `0x005e5a56`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_QuestFailed` at `0x005dc840` (not entered) and returns that value. No store.

## 0x00000195

`Player_C_DispatchQuestGiver` at `0x005e59b0`, size 224, registered from `0x005e3010`. Table index 8. `0x195` is the arm at `0x005e5a72`.

Reads nothing. A failed gate returns 0. Otherwise pushes `0x99` and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered). No store. Returns 1.

Not entered: 0x00468460, 0x00468550, 0x00496720, 0x005b4000, 0x005b41b0, 0x005b4260, 0x005b42a0, 0x005b4590, 0x005b45c0, 0x005b45f0, 0x005b4620, 0x005b4630, 0x005b4680, 0x005dbb10, 0x005dbca0, 0x005dbd50, 0x005dc050, 0x005dc1e0, 0x005dc400, 0x005dc840, 0x005dc9f0
