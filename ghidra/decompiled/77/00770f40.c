
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFontString_LoadXML(int *param_1,float param_2,int *param_3)

{
  float fVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float local_14;
  uint local_10;
  float local_c;
  uint local_8;
  
  fVar1 = param_2;
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_inherits_00871110);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = GatedString_find_or_insert();
    if (iVar3 == 0) {
      iVar3 = JenkinsBucketLookupReturn6();
      if (iVar3 == 0) {
        (**(code **)(*param_3 + 0xc))(param_3,1,s_Couldn_t_find_inherited_node___s_008786a8,pcVar2);
      }
      else {
        (**(code **)(*param_1 + 8))(iVar3,param_3);
      }
    }
    else if ((char)param_1[0x42] != '\0') {
      CSimpleFontString_BindFontParent(iVar3);
    }
  }
  CLayoutFrame_LoadSizeAndAnchors(fVar1,param_3);
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_hidden_00846f1c);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = FrameXML_ParseBool();
    if (iVar3 == 0) {
      param_1[0x28] = 1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
    else {
      param_1[0x28] = 0;
      CScriptRegion_UnlinkIfFieldC8();
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_008621e4);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar4 = (char *)FrameScript_GetText(0);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      pcVar4 = pcVar2;
    }
    CSimpleFontString_SetText(pcVar4,1);
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_nonspacewrap_00878e64);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = FrameXML_ParseBool();
    param_1[0x40] = param_1[0x40] & 0xffffefff;
    if (iVar3 == 0) {
      uVar8 = param_1[0x3f] & 0xffffefff;
    }
    else {
      uVar8 = param_1[0x3f] | 0x1000;
    }
    CSimpleFontString_StoreFlags120Relayout(uVar8);
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_bytes_00878e5c);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar5 = SStr_AtoiSigned(pcVar2);
    CSimpleFontString_SetBytes(uVar5);
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_maxLines_00878e50);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = SStr_AtoiUnsigned(pcVar2);
    param_1[0x41] = iVar3;
  }
  if ((char)param_1[0x42] != '\0') {
    pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00864890);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = GatedString_find_or_insert();
      fVar1 = param_2;
      if (iVar3 == 0) {
        local_c = 0.0;
        iVar3 = StrCmpWalkListReturnNode(s_FontHeight_00878e44);
        if (iVar3 != 0) {
          FrameXML_ParseValue(param_3);
        }
        if (local_c < DAT_007ffd74 != (local_c == DAT_007ffd74)) {
          uVar5 = *(undefined4 *)((int)fVar1 + 8);
          iVar3 = (**(code **)(param_1[-9] + 4))();
          if (iVar3 == 0) {
            pcVar2 = s_<unnamed>_0084c7f0;
          }
          else {
            pcVar2 = (char *)(**(code **)(param_1[-9] + 4))();
          }
          (**(code **)(*param_3 + 0xc))
                    (param_3,1,s_FontString__s__Missing_font_heig_00878e10,pcVar2,uVar5);
          return;
        }
        local_8 = 0;
        pcVar4 = (char *)StrCmpStride8ReturnValue(s_outline_00878e08);
        if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
          iVar3 = SStr_CmpNI(pcVar4,s_NORMAL_00838484,0x7fffffff);
          if (iVar3 == 0) {
            local_8 = 1;
          }
          else {
            iVar3 = SStr_CmpNI(pcVar4,s_THICK_00878e00,0x7fffffff);
            if (iVar3 == 0) {
              local_8 = 5;
            }
          }
        }
        pcVar4 = (char *)StrCmpStride8ReturnValue(s_monochrome_00878df4);
        if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
          local_8 = local_8 | 2;
        }
        iVar3 = CSimpleFontString_SetFontOrSame(pcVar2,local_c,local_8,0);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(param_1[-9] + 4))();
          if (iVar3 == 0) {
            pcVar4 = s_<unnamed>_0084c7f0;
          }
          else {
            pcVar4 = (char *)(**(code **)(param_1[-9] + 4))();
          }
          (**(code **)(*param_3 + 0xc))
                    (param_3,1,s_FontString__s__Unable_to_load_fo_00878dc8,pcVar4,pcVar2);
        }
        else {
          param_1[0x2c] = param_1[0x2c] & 0xfffffffe;
        }
      }
      else {
        CSimpleFontString_BindFontParent(iVar3);
      }
    }
    fVar1 = param_2;
    pcVar2 = (char *)StrCmpStride8ReturnValue(s_spacing_0086485c);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar9 = (float10)SStr_ParseFloat10(pcVar2);
      param_2 = (float)fVar9;
      fVar9 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar9 = (float10)GetScreenWidth_MulByScaleX((float)((float10)param_2 / (fVar9 * (float10)_DAT_007ffd68)));
      CSimpleFontString_StoreSpacingF4((float)fVar9);
      param_1[0x2c] = param_1[0x2c] & 0xffffffef;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(s_justifyV_00878dbc);
    if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar3 = FrameXML_LookupJustify(), iVar3 != 0)) {
      uVar8 = param_1[0x3f];
      param_1[0x40] = param_1[0x40] & 0xffffffc7;
      uVar6 = (uVar8 ^ (uint)param_2) & 0x38 ^ uVar8;
      if ((uVar6 != uVar8) && (param_1[0x3f] = uVar6, param_1[0x35] != 0)) {
        CSimpleFontString_RebuildTextBlock();
      }
      param_1[0x2c] = param_1[0x2c] & 0xfffffffd;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(s_justifyH_00878db0);
    if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar3 = FrameXML_LookupJustify(), iVar3 != 0)) {
      uVar8 = param_1[0x3f];
      param_1[0x40] = param_1[0x40] & 0xfffffff8;
      uVar6 = (uVar8 ^ (uint)param_2) & 7 ^ uVar8;
      if ((uVar6 != uVar8) && (param_1[0x3f] = uVar6, param_1[0x35] != 0)) {
        CSimpleFontString_RebuildTextBlock();
      }
      param_1[0x2c] = param_1[0x2c] & 0xfffffffd;
    }
    for (iVar3 = *(int *)((int)fVar1 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
      iVar7 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Color_00878d5c,0x7fffffff);
      if (iVar7 == 0) {
        param_2 = 0.0;
        LookupFloatKeysPack4Bytes(param_3);
        GfxColorTex_ApplyRgbaIfChanged(&param_2);
        uVar8 = param_1[0x2c] & 0xfffffffb;
LAB_00771457:
        param_1[0x2c] = uVar8;
      }
      else {
        iVar7 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Shadow_00878da8,0x7fffffff);
        if (iVar7 == 0) {
          param_2 = -1.7014118e+38;
          local_c = 0.001;
          local_8 = 0xba83126f;
          iVar7 = StrCmpWalkListReturnNode(s_Color_00878d5c);
          if (iVar7 != 0) {
            LookupFloatKeysPack4Bytes(param_3);
          }
          iVar7 = StrCmpWalkListReturnNode(s_Offset_00878418);
          if (iVar7 != 0) {
            FrameXML_ParseDimension(&local_8,param_3);
          }
          local_14 = local_c;
          local_10 = local_8;
          FontString_CacheColorPosShadow(&param_2,&local_14);
          uVar8 = param_1[0x2c] & 0xfffffff7;
          goto LAB_00771457;
        }
      }
    }
  }
  return;
}

