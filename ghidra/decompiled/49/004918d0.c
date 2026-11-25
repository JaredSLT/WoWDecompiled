
undefined4 __fastcall thunk_Party_IsPlayerOrMemberGuid(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  iVar1 = param_1[1];
  if (*param_1 != 0 || iVar1 != 0) {
    iVar2 = *param_1;
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == CONCAT44(iVar1,iVar2)) {
      return 1;
    }
    uVar3 = 0;
    do {
      if ((*(int *)((int)&DAT_00bc6f48 + uVar3) == iVar2) &&
         (*(int *)((int)&DAT_00bc6f4c + uVar3) == iVar1)) {
        return 1;
      }
      uVar3 = uVar3 + 8;
    } while (uVar3 < 0x20);
  }
  return 0;
}

