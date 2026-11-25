
void __fastcall OsNetLog_PromoteFlags(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = uVar1 | 1;
  if ((uVar1 & 2) != 0) {
    *param_1 = uVar1 | 9;
  }
  if ((*param_1 & 6) != 0) {
    *param_1 = *param_1 | 0x10;
  }
  return;
}

