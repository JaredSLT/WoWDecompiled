
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall TaxiRoute_DestroyLines(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00808640;
  param_1[9] = &PTR_FUN_00808610;
  uVar1 = 0;
  _DAT_00be0b14 = 0;
  if (DAT_00be0aa0 != 0) {
    do {
      Return_101();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00be0aa0);
  }
  if (DAT_00be0aa4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00be0aa4,s___AUTAXIROUTELINE___0084af5c,0xfffffffe,0);
  }
  _DAT_00be0a9c = 0;
  DAT_00be0aa0 = 0;
  DAT_00be0aa4 = 0;
  if (DAT_00be0ad4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00be0ad4,s__G_0084f2d0,0xfffffffe,0);
  }
  _DAT_00be0acc = 0;
  _DAT_00be0ad0 = 0;
  DAT_00be0ad4 = 0;
  CSimpleFrame_DestroyMembers();
  return;
}

