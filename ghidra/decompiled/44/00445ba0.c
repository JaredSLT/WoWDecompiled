
void ProfileInternal_SECTION_LinkNew(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  param_3 = SMem3_AllocThenZeroIfFlag8(param_2 + 0x40,s___AUSECTION_ProfileInternal___0083516c,0xfffffffe,
                         param_3 | 8);
  if (param_3 == 0) {
    param_3 = 0;
    piVar4 = param_1 + 1;
  }
  else {
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    piVar4 = (int *)(param_3 + 0x1c);
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    ProfileSECTION_ResetLinkSentinel();
    *piVar4 = -0x22222223;
    uVar1 = param_3 + 0x20;
    *(uint *)uVar1 = uVar1;
    *(uint *)(param_3 + 0x24) = uVar1 | 1;
    *(undefined4 *)(param_3 + 0x2c) = 0;
    *(undefined4 *)(param_3 + 0x30) = 0;
    *(undefined4 *)(param_3 + 0x34) = 0;
    *(undefined4 *)(param_3 + 0x38) = 0;
    *(undefined ***)(param_3 + 0x18) = &PTR_FUN_008025e4;
    *(undefined4 *)(param_3 + 0x28) = 0;
    if (*piVar4 != 0xc) {
      ProfileKEYVALUE_UnlinkAll();
      *piVar4 = 0xc;
      ProfileSECTION_InitLinkSentinel();
    }
    *(undefined4 *)(param_3 + 0x3c) = 0xffffffff;
    piVar4 = (int *)(*param_1 + param_3);
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)ProfileSECTION_ObjectFromLink(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)(param_1 + 1);
  piVar4[1] = param_1[2];
  puVar3 = (undefined4 *)ProfileSECTION_ObjectFromLink(*param_1);
  *puVar3 = piVar4;
  param_1[2] = param_3;
  return;
}

