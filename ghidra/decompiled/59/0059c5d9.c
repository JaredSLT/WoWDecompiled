
void __fastcall CGxDeviceOpenGl_ApplyCachedState_2(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int in_EAX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char unaff_BL;
  int unaff_EBP;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  *param_2 = *param_2 + in_EAX;
  pcVar3 = (char *)(in_EAX + *(int *)(&DAT_05050505 + in_EAX) + 0x498d0505);
  pcVar1 = (char *)(unaff_EBP + 0x59 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBP + 0x59 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(unaff_EBP + 0x59 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + unaff_BL;
  pcVar1 = (char *)(unaff_EBP + 0x59 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)pcVar3 >> 8);
  pcVar1 = (char *)(unaff_EBP + 0x59 + (int)pcVar3 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *param_2 = (int)(pcVar3 + *param_2);
  if (*(int *)(param_1 + 0x27f0) == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x27ec);
  iVar2 = *(int *)(iVar5 + 8);
  if (DAT_00c0f2bc == 0) {
LAB_0059c68d:
    if (*(char *)(iVar5 + 0x1f) != '\0') {
      *(undefined4 *)(param_1 + 0x3a4c) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(param_1 + 0x27f0) = 0;
      return;
    }
    iVar5 = *(int *)(iVar5 + 0x18) + *(int *)(iVar2 + 0x14);
  }
  else {
    iVar4 = *(int *)(iVar2 + 8) * 3 + *(int *)(iVar2 + 0xc);
    if (*(int *)(param_1 + 0x3a58 + iVar4 * 4) == 0) {
      if (*(int *)(param_1 + 0x3a70 + iVar4 * 4) == 0) goto LAB_0059c68d;
      uStack_8 = *(undefined4 *)(iVar2 + 0x14);
    }
    else {
      (**(code **)(**(int **)(iVar2 + 0x14) + 8))(&uStack_8,auStack_c);
    }
    CGxDeviceOpenGl_ApplyCachedState(0x4d,uStack_8,0);
    iVar5 = *(int *)(*(int *)(param_1 + 0x27ec) + 0x18);
  }
  *(int *)(param_1 + 0x3a4c) = iVar5;
  *(undefined4 *)(param_1 + 0x27f0) = 0;
  return;
}

