
bool __fastcall WMOAreaTable_StoreBsearchHit(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  
  WMOAreaTable_ReturnArg();
  local_48 = param_3;
  local_4c = param_2;
  iVar1 = WMOAreaTable_BsearchMatch(local_54,(DAT_00c0d5f4 < 1) - 1 & DAT_00c0d5f0,DAT_00c0d5f4,0x50,ReturnDiff_fields_4_8_c
                      );
  *param_4 = iVar1;
  RetOnly_213();
  return iVar1 != 0;
}

