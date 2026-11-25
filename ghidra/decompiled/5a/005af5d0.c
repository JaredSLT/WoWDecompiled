
void __thiscall FriendList_AddIgnoreGuidAndQuery(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  piVar3 = (int *)(param_1 + 0x650);
  do {
    if (*piVar3 == 0 && piVar3[1] == 0) {
      *(undefined4 *)(param_1 + 0x650 + uVar1 * 8) = param_2;
      *(undefined4 *)(param_1 + 0x654 + uVar1 * 8) = param_3;
      if (param_4 != 0) {
        iVar2 = NameCache_GetOrQuery(param_2,param_3,&param_2,FriendList_OnDelIgnoreResult,0x1d1,0);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x718) = *(int *)(param_1 + 0x718) + 1;
        }
        if (*(int *)(param_1 + 0x718) == 0) {
          FriendList_QsortIgnore19SignalUpdate();
        }
      }
      return;
    }
    uVar1 = uVar1 + 1;
    piVar3 = piVar3 + 2;
  } while (uVar1 < 0x19);
  return;
}

