
void __fastcall
EvtHandler_Insert(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  piVar1 = (int *)(param_1 + 0x5c + param_2 * 0xc);
  puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x18,s___AUEvtHandler___00832de4,0xfffffffe,8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
  }
  puVar4[2] = param_3;
  piVar6 = piVar1 + 1;
  puVar4[3] = param_4;
  puVar4[4] = param_5;
  puVar4[5] = 0;
  uVar2 = piVar1[2];
  if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
    do {
      uVar8 = uVar2;
      if ((uVar8 == 0) || ((*(float *)(uVar8 + 0x10) <= param_5 && (*(int *)(uVar8 + 0x14) == 0))))
      goto LAB_00424f9d;
      uVar2 = *(uint *)(*piVar1 + uVar8 + 4);
    } while (((uVar2 & 1) == 0) && (uVar2 != 0));
    uVar8 = 0;
  }
LAB_00424f9d:
  piVar7 = (int *)(*piVar1 + (int)puVar4);
  if (*(int *)(*piVar1 + (int)puVar4) != 0) {
    piVar5 = (int *)EvtHandler_NextObject(0xffffffff);
    *piVar5 = *piVar7;
    *(int *)(*piVar7 + 4) = piVar7[1];
    *piVar7 = 0;
    piVar7[1] = 0;
  }
  if (uVar8 != 0) {
    piVar6 = (int *)(*piVar1 + uVar8);
  }
  iVar3 = *piVar6;
  *piVar7 = iVar3;
  piVar7[1] = *(int *)(iVar3 + 4);
  *(undefined4 **)(iVar3 + 4) = puVar4;
  *piVar6 = (int)piVar7;
  return;
}

