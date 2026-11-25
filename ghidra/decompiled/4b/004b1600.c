
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ChatBubbleFrame_ShowText(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  float10 fVar8;
  float10 fVar9;
  char local_804 [2047];
  char local_5;
  
  pcVar2 = (char *)CSimpleFontString_ExpandPipeCodes();
  pcVar7 = local_804;
joined_r0x004b1620:
  do {
    if (((pcVar2 == (char *)0x0) || (cVar1 = *pcVar2, cVar1 == '\0')) || (&local_5 <= pcVar7)) {
LAB_004b169f:
      *pcVar7 = '\0';
      GfxColorTex_ApplyRgbaIfChanged(param_4);
      CSimpleFontString_SetText(local_804,1);
      (**(code **)(*(int *)(*(int *)(param_1 + 0x31c) + 0x24) + 0x14))(0);
      (**(code **)(*(int *)(*(int *)(param_1 + 0x31c) + 0x24) + 0x18))(0);
      if (DAT_00c0e080 == 1) {
        iVar4 = *(int *)(param_1 + 0x31c);
        uVar5 = *(uint *)(iVar4 + 0x120) & 0xfffffff9 | 1;
        *(uint *)(iVar4 + 0x124) = *(uint *)(iVar4 + 0x124) & 0xfffffff8;
        if ((uVar5 != *(uint *)(iVar4 + 0x120)) &&
           (*(uint *)(iVar4 + 0x120) = uVar5, *(int *)(iVar4 + 0xf8) != 0)) {
          CSimpleFontString_RebuildTextBlock();
        }
      }
      fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_008066d8 /
                                           (fVar8 * (float10)_DAT_007ffd68)));
      fVar9 = (float10)(**(code **)(*(int *)(*(int *)(param_1 + 0x31c) + 0x24) + 0x1c))();
      if (fVar9 <= (float10)_DAT_0080679c) {
        param_3 = (float)fVar9;
        if ((float)fVar9 < (float)(fVar8 + fVar8)) {
          param_3 = (float)(fVar8 + fVar8);
        }
      }
      else {
        param_3 = 0.2;
      }
      (**(code **)(*(int *)(*(int *)(param_1 + 0x31c) + 0x24) + 0x14))(param_3);
      *(undefined4 *)(param_1 + 0x354) = 0;
      uVar6 = thunk_ServerLink_TruncTickOrTsc();
      *(undefined4 *)(param_1 + 0x338) = uVar6;
      TheActivePlayerGetter();
      uVar6 = ChatBubbleFrame_TextDuration();
      *(undefined4 *)(param_1 + 0x340) = uVar6;
      *(undefined4 *)(param_1 + 800) = 8;
      *(undefined4 *)(param_1 + 0x348) = *param_2;
      *(undefined4 *)(param_1 + 0x34c) = param_2[1];
      ChatBubbleFrame_BeginFadeIn();
      return;
    }
    if (cVar1 == '|') {
      if (pcVar2[1] != '|') {
        pcVar3 = (char *)SStr_Chr();
        do {
          if (pcVar3 == (char *)0x0) goto LAB_004b169f;
          cVar1 = *pcVar3;
          pcVar2 = pcVar3;
          if (cVar1 == '\0') goto joined_r0x004b1620;
          if (cVar1 != '[') {
            if (cVar1 == ']') {
              pcVar2 = pcVar3 + 1;
              iVar4 = SStr_CmpN(pcVar2,&DAT_0084453c,2);
              if (iVar4 == 0) {
                pcVar2 = pcVar3 + 3;
              }
              iVar4 = SStr_CmpN(pcVar2,&DAT_00844538,2);
              if (iVar4 == 0) {
                pcVar2 = pcVar2 + 2;
              }
              goto joined_r0x004b1620;
            }
            *pcVar7 = cVar1;
            pcVar7 = pcVar7 + 1;
          }
          pcVar3 = pcVar3 + 1;
        } while( true );
      }
      *pcVar7 = '|';
      pcVar3 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar7 = *pcVar3;
    }
    else {
      *pcVar7 = cVar1;
    }
    pcVar7 = pcVar7 + 1;
    pcVar2 = pcVar2 + 1;
  } while( true );
}

