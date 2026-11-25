
undefined1 * __fastcall WMOAreaTable_LocaleName(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  
  WMOAreaTable_ReturnArg();
  local_48 = param_3;
  local_4c = param_2;
  iVar2 = WMOAreaTable_BsearchMatch(local_54,(DAT_00c0d5f4 < 1) - 1 & DAT_00c0d5f0,DAT_00c0d5f4,0x50,ReturnDiff_fields_4_8_c
                      );
  if (iVar2 != 0) {
    puVar1 = *(undefined1 **)(iVar2 + 0x2c + DAT_00c0e080 * 4);
    RetOnly_213();
    return puVar1;
  }
  RetOnly_213();
  return &DAT_00882748;
}

