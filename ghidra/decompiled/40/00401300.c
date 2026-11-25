
uint M2Faster_DecodeSceneOptMask(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (DAT_00882660 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_00882660 + 0x28);
  }
  if (DAT_00882714 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_00882714 + 0x28);
  }
  switch(uVar1) {
  case 0:
    break;
  case 1:
    return 0x17;
  case 2:
    return 0x11;
  case 3:
    uVar5 = 1;
  default:
    return uVar5;
  }
  if (iVar2 != 0) {
    iVar3 = iVar2 % 10;
    iVar4 = (iVar2 / 10) % 10;
    if (iVar3 == 1) {
      uVar5 = 1;
    }
    else if (iVar3 == 2) {
      uVar5 = 3;
    }
    else if (iVar3 == 3) {
      uVar5 = 7;
    }
    if (iVar4 == 1) {
      uVar5 = uVar5 | 8;
    }
    else if (iVar4 == 2) {
      uVar5 = uVar5 | 0x10;
    }
    if ((iVar2 / 100) % 10 == 0) {
      return uVar5;
    }
    iVar2 = EvtContext_FindLockedNode8();
    if (iVar2 == 0) {
      return uVar5;
    }
  }
  return 0;
}

