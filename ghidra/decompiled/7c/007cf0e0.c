
int __fastcall Stream_AllocRecordAnd8k(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_1 == 0) {
    return 6;
  }
  iVar2 = FT_Mem_AllocZero(&local_8);
  piVar1 = local_8;
  if (iVar2 == 0) {
    *local_8 = param_1;
    local_8[0x19] = 0x8000;
    iVar2 = FT_Mem_AllocZero(local_8 + 0x18);
    if (iVar2 != 0) {
      FT_Mem_FreeAndClear();
      return iVar2;
    }
    *param_2 = piVar1;
    iVar2 = 0;
  }
  return iVar2;
}

