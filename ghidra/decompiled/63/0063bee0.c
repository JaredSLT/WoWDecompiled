
void __fastcall ConsoleClient_InsertText(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = SStr_Len(param_1);
  if (iVar2 != 0) {
    iVar3 = CONSOLELINE_GetOrCreate();
    ConsoleClient_GrowLine();
    uVar1 = *(uint *)(iVar3 + 0x14);
    if (*(uint *)(iVar3 + 0xc) <= uVar1) {
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          *(undefined1 *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x14)) = param_1[iVar4];
          iVar4 = iVar4 + 1;
          *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
        } while (iVar4 < iVar2);
      }
      *(undefined1 *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x14)) = 0;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x14);
      ConsoleClient_RefreshInputGxString();
      return;
    }
    if (iVar2 < 2) {
      iVar2 = *(int *)(iVar3 + 8) + uVar1;
      Crt_Memmove_Alt(iVar2 + 1,iVar2,(*(uint *)(iVar3 + 0xc) - uVar1) + 1);
      *(undefined1 *)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x14)) = *param_1;
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    }
    else {
      iVar2 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(iVar3 + 0x10),s_E__build_buildWoW_WoW_Source_Con_008648c8
                           ,0x2a4,0);
      SStr_CopyCapped(iVar2,*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x14),0x7fffffff);
      iVar4 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(iVar3 + 0x10),s_E__build_buildWoW_WoW_Source_Con_008648c8
                           ,0x2a7,0);
      SStr_CopyCapped(iVar4,*(undefined4 *)(iVar3 + 8),0x7fffffff);
      *(undefined1 *)(iVar4 + *(int *)(iVar3 + 0x14)) = 0;
      SStr_AppendCapped(iVar4,param_1,*(undefined4 *)(iVar3 + 0x10));
      uVar5 = SStr_Len(iVar4);
      *(undefined4 *)(iVar3 + 0x14) = uVar5;
      SStr_AppendCapped(iVar4,iVar2,*(undefined4 *)(iVar3 + 0x10));
      SStr_CopyCapped(*(undefined4 *)(iVar3 + 8),iVar4,0x7fffffff);
      uVar5 = SStr_Len(*(undefined4 *)(iVar3 + 8));
      *(undefined4 *)(iVar3 + 0xc) = uVar5;
      if (iVar2 != 0) {
        SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_WoW_Source_Con_008648c8,0x2b3,0);
      }
      if (iVar4 != 0) {
        SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_WoW_Source_Con_008648c8,0x2b4,0);
        ConsoleClient_RefreshInputGxString();
        return;
      }
    }
    ConsoleClient_RefreshInputGxString();
  }
  return;
}

