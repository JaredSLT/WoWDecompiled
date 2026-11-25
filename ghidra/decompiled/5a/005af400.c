
void __thiscall IgnoreList_SendDelIgnoreIfPresent(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  uVar3 = 0;
  piVar2 = (int *)(param_1 + 0x650);
  local_14 = param_1;
  do {
    if (*piVar2 != 0 || piVar2[1] != 0) {
      local_20 = 0;
      local_1c = 0;
      iVar1 = NameCache_GetOrQuery(*piVar2,piVar2[1],&local_20,0,0,0);
      if (iVar1 != 0) {
        iVar1 = SStr_CmpNI(iVar1,param_2,0x7fffffff);
        if (iVar1 == 0) {
          Send_CMSG_DEL_IGNORE(*(undefined4 *)(local_14 + 0x650 + uVar3 * 8),
                       *(undefined4 *)(local_14 + 0x654 + uVar3 * 8));
          return;
        }
      }
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 2;
  } while (uVar3 < 0x19);
  Player_C_FormatIndexedMessage(0x110);
  return;
}

