
void __fastcall CSimpleHyperlinkButtonOwner_Destroy(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  *param_1 = &PTR_FUN_0081d680;
  param_1[9] = &PTR_FUN_0081d650;
  puVar6 = (undefined4 *)param_1[199];
  if ((((uint)puVar6 & 1) != 0) || (puVar6 == (undefined4 *)0x0)) {
    puVar6 = (undefined4 *)0x0;
  }
  while ((((uint)puVar6 & 1) == 0 && (puVar6 != (undefined4 *)0x0))) {
    puVar7 = *(undefined4 **)((int)puVar6 + param_1[0xc5] + 4);
    if ((((uint)puVar7 & 1) != 0) || (puVar7 == (undefined4 *)0x0)) {
      puVar7 = (undefined4 *)0x0;
    }
    (**(code **)*puVar6)(0);
    SMem3_FreeLockedAlways1(puVar6,s___AVCSimpleHyperlinkButton___0087ce04,0xfffffffe,0);
    puVar6 = puVar7;
  }
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 200);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xca);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcc);
  piVar1 = param_1 + 0xc6;
  while ((uVar2 = param_1[199], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    iVar3 = *(int *)(param_1[0xc5] + uVar2);
    piVar4 = (int *)(param_1[0xc5] + uVar2);
    if (iVar3 != 0) {
      uVar2 = piVar4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[199];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[199];
    *piVar1 = 0;
    param_1[199] = 0;
  }
  CSimpleFrame_DestroyMembers();
  return;
}

