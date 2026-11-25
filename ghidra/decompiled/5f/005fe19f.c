
void __fastcall FillSlotsNegOneAndFloatOneOnFail(int param_1,char param_2,undefined4 *param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  undefined1 *unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char in_ZF;
  
  piVar2 = (int *)(param_1 + -1);
  piVar3 = piVar2;
  puVar4 = in_EAX;
  if (piVar2 == (int *)0x0 || in_ZF == '\0') {
    *(char *)(param_1 + 0x100005e) = *(char *)(param_1 + 0x100005e) + (char)unaff_EBX;
    *unaff_ESI = (int)(*unaff_ESI + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *piVar2 = (int)(*piVar2 + (int)unaff_ESI);
    *unaff_ESI = (int)(*unaff_ESI + (int)unaff_ESI);
    *(char *)unaff_ESI = (char)*unaff_ESI + (char)unaff_ESI;
    *unaff_ESI = (int)(*unaff_ESI + (int)unaff_ESI);
    *(char *)unaff_ESI = (char)*unaff_ESI + (char)unaff_ESI;
    *(char *)(unaff_ESI + -0x1bdbdbdc) = (char)unaff_ESI[-0x1bdbdbdc] + param_2;
    unaff_EBP = &stack0xfffffffc;
    unaff_ESI = (int *)0x0;
    piVar3 = (int *)&DAT_00000007;
    in_EAX = param_3;
    puVar4 = param_3;
    unaff_EBX = piVar2;
  }
  for (; piVar3 != (int *)0x0; piVar3 = (int *)((int)piVar3 + -1)) {
    *in_EAX = unaff_ESI;
    in_EAX = in_EAX + 1;
  }
  if ((unaff_EBX[0x37] == 0) || (iVar1 = CM2Model_RequireLoadedChildren(unaff_ESI), iVar1 == 0)) {
    puVar4[6] = 1;
  }
  else {
    M2Model_CopyBoneClock(0xffffffff);
  }
  if (puVar4[6] != 0) {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4[2] = 0;
    puVar4[3] = 0x3f800000;
  }
  puVar4 = *(undefined4 **)(unaff_EBP + 0xc);
  puVar5 = puVar4;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  M2Model_CopyBoneClock(0xffffffff);
  if (puVar4[6] != 0) {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4[2] = 0;
    puVar4[3] = 0x3f800000;
  }
  puVar4 = *(undefined4 **)(unaff_EBP + 0x10);
  puVar5 = puVar4;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (unaff_EBX[0x357] == -1) {
    puVar4[6] = 1;
  }
  else {
    M2Model_CopyBoneClock(unaff_EBX[0x357]);
  }
  if (puVar4[6] != 0) {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4[2] = 0;
    puVar4[3] = 0x3f800000;
  }
  return;
}

