
/* re-world.md: introduced as the function */

void __fastcall
HLAYER_InsertSorted(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_00802564;
  }
  puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x40,s_HLAYER_00834c68,0xfffffffe,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    *puVar3 = &PTR_FUN_00802574;
  }
  puVar3[2] = *param_1;
  puVar3[3] = param_1[1];
  puVar3[4] = param_1[2];
  puVar3[5] = param_1[3];
  puVar3[10] = param_3;
  puVar3[0xb] = param_2;
  puVar3[0xc] = param_4;
  puVar3[0xd] = param_5;
  uVar5 = *(uint *)(*DAT_00885614 + 4);
  if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
    do {
      if (*(float *)(uVar5 + 0x28) <= param_3) break;
      uVar5 = *(uint *)(**(int **)(DAT_00885610 + uVar5) + 4);
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) goto LAB_004428aa;
    } while (uVar5 != 0);
  }
  else {
LAB_004428aa:
    uVar5 = 0;
  }
  iVar8 = *(int *)(DAT_00885610 + (int)puVar3);
  piVar1 = (int *)(DAT_00885610 + (int)puVar3);
  if (iVar8 != 0) {
    uVar2 = piVar1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar6 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar8 + 4)));
    }
    else {
      piVar6 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar6 = iVar8;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = 0;
    piVar1[1] = 0;
  }
  if (uVar5 == 0) {
    piVar6 = (int *)&DAT_00885614;
  }
  else {
    piVar6 = (int *)(uVar5 + DAT_00885610);
  }
  *piVar1 = (int)piVar6;
  piVar1[1] = piVar6[1];
  uVar5 = piVar6[1];
  if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
    iVar8 = DAT_00885610;
    if (DAT_00885610 < 0) {
      iVar8 = (int)piVar6 - *(int *)(*piVar6 + 4);
    }
    puVar7 = (undefined4 *)(uVar5 + iVar8);
  }
  else {
    puVar7 = (undefined4 *)(uVar5 & 0xfffffffe);
  }
  *puVar7 = piVar1;
  piVar6[1] = (int)puVar3;
  uVar4 = AddRefOrSetInvalidParam();
  *param_6 = uVar4;
  return;
}

