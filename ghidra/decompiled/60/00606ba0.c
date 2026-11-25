
uint __thiscall Unit_C_PlayersShareFaction(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  
  if (((param_2 != param_1) &&
      (in_EAX = *(uint *)(param_1 + 0x110),
      *(int *)(in_EAX + 0x10) == 0 && *(int *)(in_EAX + 0x14) == 0)) &&
     (iVar2 = *(int *)(param_2 + 0x110), *(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0)
     ) {
    iVar1 = *(int *)(in_EAX + 0x74);
    if ((iVar1 < 0) || (DAT_00c0dd40 < iVar1)) {
      in_EAX = 0;
    }
    else {
      in_EAX = *(uint *)(DAT_00c0dd3c + iVar1 * 4);
    }
    iVar2 = *(int *)(iVar2 + 0x74);
    if ((iVar2 < 0) || (DAT_00c0dd40 < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0dd3c + iVar2 * 4);
    }
    if (((in_EAX != 0) && (iVar2 != 0)) &&
       (in_EAX = *(uint *)(in_EAX + 0xc), in_EAX == *(uint *)(iVar2 + 0xc))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

