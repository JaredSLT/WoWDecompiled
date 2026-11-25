
int __fastcall Slot_AllocTwoAppendList(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x60) == 0) {
      return 0x22;
    }
    *param_2 = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x14);
    iVar4 = FT_Mem_AllocZero(&local_c);
    if ((iVar4 == 0) && (iVar4 = FT_Mem_AllocZero(&local_8), piVar3 = local_c, iVar4 == 0)) {
      *local_c = param_1;
      local_c[10] = 0;
      pcVar2 = *(code **)(iVar1 + 0x38);
      if ((pcVar2 == (code *)0x0) || (iVar4 = (*pcVar2)(), iVar4 == 0)) {
        *param_2 = piVar3;
        *(int **)(local_8 + 8) = piVar3;
        DList_AppendAtTail();
        return 0;
      }
    }
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    return iVar4;
  }
  return 0x24;
}

