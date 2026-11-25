
int __thiscall CSimpleEditBox_AddHistoryLine(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x388) != 0) {
    uVar6 = 0;
    uVar5 = 0x61e;
    pcVar4 = s_E__build_buildWoW_ENGINE_Source__00879a90;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x38c) * 8);
    iVar2 = SStr_Len(param_2);
    uVar5 = SMem3_ReallocCopyZeroTail(*puVar1,iVar2 + 1,pcVar4,uVar5,uVar6);
    *puVar1 = uVar5;
    *(undefined4 *)(*(int *)(param_1 + 0x398) + 4 + *(int *)(param_1 + 0x38c) * 8) = param_3;
    SStr_CopyCapped(*(undefined4 *)(*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x38c) * 8),param_2,
                 0x7fffffff);
    iVar3 = *(int *)(param_1 + 0x38c) + 1;
    iVar2 = iVar3 / *(int *)(param_1 + 0x388);
    *(int *)(param_1 + 0x38c) = iVar3 % *(int *)(param_1 + 0x388);
  }
  return iVar2;
}

