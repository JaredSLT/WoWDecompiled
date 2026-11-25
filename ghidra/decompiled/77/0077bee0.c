
void __thiscall CSimpleEditBox_Step_2(int param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar4 = *(int *)(param_1 + 0x36c);
  iVar7 = *(int *)(param_1 + 0x330);
  if (((-1 < *(int *)(iVar7 + iVar4 * 4)) || (iVar4 < 1)) ||
     (iVar4 = WalkField330DownToNonzero(iVar4), -1 < *(int *)(iVar7 + iVar4 * 4))) {
    if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
      CSimpleEditBox_EraseHighlightFields();
    }
    if (param_2 == (char *)0x0) {
      param_2 = &DAT_00882748;
    }
    uVar5 = SStr_Len(param_2);
    local_8 = uVar5;
    if (((*(byte *)(param_1 + 0x318) & 4) != 0) && (param_5 == 0)) {
      cVar1 = *param_2;
      pcVar9 = param_2;
      while (cVar1 != '\0') {
        uVar6 = KeyBinding_NextUtf8Codepoint();
        if (uVar6 < 0x30) {
          return;
        }
        if (0x39 < uVar6) {
          return;
        }
        pcVar8 = pcVar9 + local_c;
        pcVar9 = pcVar9 + local_c;
        cVar1 = *pcVar8;
      }
    }
    CSimpleEditBox_GrowText(*(int *)(param_1 + 0x338) + uVar5);
    iVar4 = *(int *)(param_1 + 0x36c);
    pcVar9 = (char *)(*(int *)(param_1 + 0x32c) + iVar4);
    if (iVar4 < *(int *)(param_1 + 0x338)) {
      Crt_Memmove_Alt(pcVar9 + uVar5,pcVar9,*(int *)(param_1 + 0x338) - iVar4);
    }
    pcVar8 = param_2;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    if (param_5 != 0) {
      *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x36c);
      *(uint *)(param_1 + 0x360) = *(int *)(param_1 + 0x36c) + local_8;
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
    }
    iVar4 = *(int *)(param_1 + 0x338) + local_8;
    *(int *)(param_1 + 0x338) = iVar4;
    *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x32c)) = 0;
    *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + local_8;
    CSimpleEditBox_RebuildUtf8RunTable();
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 5;
    if ((-1 < *(int *)(param_1 + 0x33c)) && (*(int *)(param_1 + 0x33c) < *(int *)(param_1 + 0x338)))
    {
      uVar2 = *(undefined4 *)(param_1 + 0x36c);
      ClampStoreField36cSetFlag4(*(int *)(param_1 + 0x338));
      if (*(int *)(param_1 + 0x33c) < *(int *)(param_1 + 0x338)) {
        do {
          CSimpleEditBox_DeleteCursorRuns(0xffffffff);
        } while (*(int *)(param_1 + 0x33c) < *(int *)(param_1 + 0x338));
      }
      ClampStoreField36cSetFlag4(uVar2);
    }
    iVar4 = *(int *)(param_1 + 0x340);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x338);
      iVar7 = CSimpleEditBox_CountLetterRuns(0,uVar2);
      if (iVar4 < iVar7) {
        uVar3 = *(undefined4 *)(param_1 + 0x36c);
        ClampStoreField36cSetFlag4(uVar2);
        iVar4 = CSimpleEditBox_CountLetterRuns(0,*(undefined4 *)(param_1 + 0x338));
        if (*(int *)(param_1 + 0x340) < iVar4) {
          do {
            CSimpleEditBox_DeleteCursorRuns(0xffffffff);
            iVar4 = CSimpleEditBox_CountLetterRuns(0,*(undefined4 *)(param_1 + 0x338));
          } while (*(int *)(param_1 + 0x340) < iVar4);
        }
        ClampStoreField36cSetFlag4(uVar3);
      }
    }
    if ((*(int *)(param_1 + 800) == 0) && (0 < *(int *)(param_1 + 0x338))) {
      *(undefined4 *)(param_1 + 800) = param_3;
    }
    if (param_4 != 0) {
      if (*(int *)(param_1 + 0x180) != 0) {
        thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x180,&DAT_0082e280,param_2);
      }
      iVar4 = KeyBinding_NextUtf8Codepoint();
      if (iVar4 != -1) {
        while (iVar4 != 0x20) {
          iVar4 = KeyBinding_NextUtf8Codepoint();
          if (iVar4 == -1) {
            return;
          }
        }
        if (*(int *)(param_1 + 0x408) != 0) {
          FrameScript_PushObjectCallHandler(param_1 + 0x408);
        }
        if (*(int **)(param_1 + 0x3b0) != (int *)0x0) {
          local_14 = *(undefined4 *)(param_1 + 0x3ac);
          local_18 = 0;
          local_1c = &PTR_FUN_0081c898;
          local_10 = param_1;
          (**(code **)(**(int **)(param_1 + 0x3b0) + 0x10))(&local_1c);
        }
      }
    }
  }
  return;
}

