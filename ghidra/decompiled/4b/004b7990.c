
undefined4 __thiscall KeyCommand_LookupAndDispatchDown(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined1 local_54 [80];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    if (*(int *)(param_1 + 0xcc) != -1) {
      uVar2 = SStr_JenkinsHashNorm(param_2);
      puVar6 = *(uint **)(*(int *)(param_1 + 0xc4) + 8 + (*(uint *)(param_1 + 0xcc) & uVar2) * 0xc);
      if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
        puVar6 = (uint *)0x0;
      }
      for (; (((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
          puVar6 = *(uint **)((int)puVar6 +
                             *(int *)(*(int *)(param_1 + 0xc4) +
                                     (*(uint *)(param_1 + 0xcc) & uVar2) * 0xc) + 4)) {
        if ((*puVar6 == uVar2) && (iVar3 = SStr_CmpNI(puVar6[5],param_2,0x7fffffff), iVar3 == 0))
        goto LAB_004b7aca;
      }
    }
    pcVar4 = (char *)SStr_Chr();
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (*(int *)(param_1 + 0xcc) != -1)) {
      uVar2 = SStr_JenkinsHashNorm(pcVar4 + 1);
      puVar6 = *(uint **)(*(int *)(param_1 + 0xc4) + 8 + (*(uint *)(param_1 + 0xcc) & uVar2) * 0xc);
      if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
        puVar6 = (uint *)0x0;
      }
      for (; (((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
          puVar6 = *(uint **)((int)puVar6 +
                             *(int *)(*(int *)(param_1 + 0xc4) +
                                     (*(uint *)(param_1 + 0xcc) & uVar2) * 0xc) + 4)) {
        if ((*puVar6 == uVar2) &&
           (iVar3 = SStr_CmpNI(puVar6[5],pcVar4 + 1,0x7fffffff), iVar3 == 0)) {
LAB_004b7aca:
          SStr_CopyCapped(local_54,puVar6[7],0x50);
          uVar1 = DAT_00ceeac0;
          DAT_00ceeac4 = DAT_00ceeac4 + 1;
          if (DAT_00ceeac4 != 0) {
            DAT_00ceeac0 = 0;
          }
          *(undefined4 *)(param_1 + 0xd8) = 1;
          uVar5 = KeyCommand_DispatchDown(local_54,param_3);
          *(undefined4 *)(param_1 + 0xd8) = 0;
          if (DAT_00ceeac4 != 0) {
            DAT_00ceeac0 = uVar1;
          }
          if (0 < DAT_00ceeac4 + -1) {
            DAT_00ceeac4 = DAT_00ceeac4 + -1;
            return uVar5;
          }
          DAT_00ceeac4 = 0;
          return uVar5;
        }
      }
    }
  }
  return 0;
}

