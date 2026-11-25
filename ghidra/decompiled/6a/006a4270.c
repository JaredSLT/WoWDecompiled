
uint __fastcall Collide_RequireAllRecordsIf1d4(int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x1d4));
  if (*(char *)(param_1 + 0x1d4) == '\0') {
LAB_006a427e:
    return uVar1 & 0xffffff00;
  }
  uVar3 = 0;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      iVar2 = Collide_RecordIfEnabled(uVar3,0);
      uVar1 = 0;
      if (iVar2 == 0) goto LAB_006a427e;
      uVar1 = *(uint *)(param_1 + 0x168);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

