
undefined4 __thiscall Player_C_MeetsItemSetSkill(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  if (*(int *)(param_2 + 0xac) == 0) {
    return 1;
  }
  iVar2 = ActivePlayer_FindU16StrideCAt848(*(int *)(param_2 + 0xac));
  if (-1 < iVar2) {
    lVar1 = **(longlong **)(param_1 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xe68) + (iVar2 * 3 + 0x213) * 4);
      if (uVar3 != 0) {
        uVar3 = uVar3 + *(ushort *)(*(int *)(param_1 + 0xe68) + 0x852 + iVar2 * 0xc);
      }
    }
    else {
      uVar3 = 0;
    }
    if (*(int *)(param_2 + 0xb0) <= (int)uVar3) {
      return 1;
    }
  }
  return 0;
}

