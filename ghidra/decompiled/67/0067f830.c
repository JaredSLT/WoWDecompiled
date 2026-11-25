
void DAT_00c7f37c_OnceUnlinkRelease32(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if ((DAT_00c7b669 & 8) == 0) {
    DAT_00c7b669 = DAT_00c7b669 | 8;
    iVar6 = 0x20;
    piVar4 = (int *)&DAT_00c7f37c;
    do {
      iVar1 = piVar4[-0x3f];
      piVar5 = piVar4 + -0x3f;
      if (iVar1 != 0) {
        uVar2 = piVar4[-0x3e];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar3 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar3 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar3 = iVar1;
        *(int *)(*piVar5 + 4) = piVar4[-0x3e];
        *piVar5 = 0;
        piVar4[-0x3e] = 0;
      }
      ArrayRelease_CallFnN(piVar4 + -100,0xc,8,RetOnly_58);
      ArrayRelease_CallFnN(piVar4 + -0x7c,0x10,6,RetOnly_113);
      iVar6 = iVar6 + -1;
      piVar4 = piVar5;
    } while (iVar6 != 0);
  }
  return;
}

