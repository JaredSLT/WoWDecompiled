
int UIADDON_AllocAndLink(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x1d4,s___AUUIADDON___00853afc,0xfffffffe,param_3 | 8);
  if (iVar1 == 0) {
    iVar1 = 0;
    piVar4 = param_1 + 1;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    UIADDON_ZeroDword();
    *(undefined1 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined1 *)(iVar1 + 0x28) = 0;
    *(undefined1 *)(iVar1 + 0x29) = 0;
    *(undefined1 *)(iVar1 + 0x2a) = 0;
    *(undefined1 *)(iVar1 + 0x2c) = 0;
    *(undefined1 *)(iVar1 + 0x2d) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 1;
    *(undefined1 *)(iVar1 + 0x2b) = 1;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    UIADDON_ZeroFourDwords();
    UIADDON_ZeroFourDwords();
    UIADDON_ZeroLaterQuad();
    UIADDON_ConstructHash();
    *(undefined1 *)(iVar1 + 0xc0) = 0;
    *(undefined1 *)(iVar1 + 0xc1) = 0;
    piVar4 = (int *)(*param_1 + iVar1);
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)UIADDON_PrevLink(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)(param_1 + 1);
  piVar4[1] = param_1[2];
  puVar3 = (undefined4 *)UIADDON_PrevLink(*param_1);
  *puVar3 = piVar4;
  param_1[2] = iVar1;
  return iVar1;
}

