
void __thiscall MapObjRead_LoadGroupWmo(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  char local_104 [256];
  
  iVar2 = *(int *)(param_1 + 500 + param_2 * 4);
  pcVar3 = (char *)(param_1 + 0x1c);
  iVar6 = -(int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(local_104 + iVar6)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = _strrchr(local_104,0x2e);
  SStr_PrintfVaStack(pcVar3,0x100,s___03d_0086c3e0,param_2);
  iVar6 = -1;
  pcVar3 = local_104;
  do {
    pcVar7 = pcVar3;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  *(undefined4 *)(pcVar7 + -1) = DAT_00867aa4;
  pcVar7[3] = DAT_00867aa8;
  CMap_SafeOpen();
  uVar4 = SFile_SizeByKindOrView124(0,0);
  *(undefined4 *)(iVar2 + 0x154) = uVar4;
  uVar4 = SMem3_AllocThenZeroIfFlag8(uVar4,s__E__build_buildWoW_WoW_Source_Wo_0086c387 + 1,0x15c,0);
  *(undefined4 *)(iVar2 + 0x150) = uVar4;
  *(int *)(iVar2 + 0x158) = param_1;
  if (param_3 != 0) {
    CMap_SafeRead_RetryTen(uVar4,*(undefined4 *)(iVar2 + 0x154));
    CMapObjGroup_RelinkCopyThenGreenTex();
    SFile_CloseAndFreeFile(0);
    return;
  }
  puVar5 = (undefined4 *)CAsyncObject_Acquire();
  *puVar5 = 0;
  puVar5[1] = *(undefined4 *)(iVar2 + 0x150);
  puVar5[2] = *(undefined4 *)(iVar2 + 0x154);
  puVar5[3] = iVar2;
  puVar5[4] = CMapObjGroup_WaitCloseThenRelink;
  *(undefined4 **)(iVar2 + 0x160) = puVar5;
  WorkList8568c_RelinkHeadOrTailSetEvent();
  return;
}

