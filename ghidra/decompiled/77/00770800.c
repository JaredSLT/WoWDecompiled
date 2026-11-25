
void __thiscall CSimpleFont_ApplyMaskToString(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    param_3 = *param_1 & param_3;
    if (((*param_1 & 0x100) != 0) && ((param_3 & 1) != 0)) {
      uVar2 = param_1[5];
      uVar3 = param_1[4];
      uVar4 = 0;
      uVar1 = thunk_FrameScript_BackdropDword1c(uVar3,uVar2,0);
      CSimpleFontString_SetFontOrSame(uVar1,uVar3,uVar2,uVar4);
    }
    if (((((*param_1 & 0x200) != 0) && ((param_3 & 2) != 0)) &&
        (uVar2 = ~*(uint *)(param_2 + 0x124) & *(uint *)(param_2 + 0x120) |
                 param_1[7] & *(uint *)(param_2 + 0x124), uVar2 != *(uint *)(param_2 + 0x120))) &&
       (*(uint *)(param_2 + 0x120) = uVar2, *(int *)(param_2 + 0xf8) != 0)) {
      CSimpleFontString_RebuildTextBlock();
    }
    if (((*param_1 & 0x400) != 0) && ((param_3 & 4) != 0)) {
      GfxColorTex_ApplyRgbaIfChanged(param_1 + 8);
    }
    if (((*param_1 & 0x800) != 0) && ((param_3 & 8) != 0)) {
      if (((float)param_1[10] == DAT_007ffd74) && ((float)param_1[0xb] == DAT_007ffd74)) {
        CSimpleFrame_ClearFlag100AndStride();
      }
      else {
        FontString_CacheColorPosShadow(param_1 + 9,param_1 + 10);
      }
    }
    if (((*param_1 & 0x1000) != 0) && ((param_3 & 0x10) != 0)) {
      CSimpleFontString_StoreSpacingF4(param_1[6]);
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

