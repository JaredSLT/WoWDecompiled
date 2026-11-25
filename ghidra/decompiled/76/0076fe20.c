
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleTexture_LoadXML(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  float10 fVar8;
  float local_68 [5];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_24 = param_1;
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_inherits_00871110);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = JenkinsBucketLookupReturn6();
    if (iVar3 == 0) {
      (**(code **)(*param_3 + 0xc))(param_3,1,s_Couldn_t_find_inherited_node___s_008786a8,pcVar2);
    }
    else {
      (**(code **)(*param_1 + 8))(iVar3,param_3);
    }
  }
  CLayoutFrame_LoadSizeAndAnchors(param_2,param_3);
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
  iVar3 = *(int *)(param_2 + 4);
  local_20 = 0;
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    fVar4 = (float)SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_TexCoords_00878d64,0x7fffffff);
    if (fVar4 == 0.0) {
      local_c = 1.0;
      local_14 = 1.0;
      local_10 = fVar4;
      local_8 = fVar4;
      pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00871588);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar8 = (float10)SStr_ParseFloat10(pcVar2);
        local_8 = (float)fVar8;
      }
      pcVar2 = (char *)StrCmpStride8ReturnValue(s_right_00871580);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar8 = (float10)SStr_ParseFloat10(pcVar2);
        local_c = (float)fVar8;
      }
      pcVar2 = (char *)StrCmpStride8ReturnValue(&PTR_FUN_0087157c);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar8 = (float10)SStr_ParseFloat10(pcVar2);
        local_10 = (float)fVar8;
      }
      pcVar2 = (char *)StrCmpStride8ReturnValue(s_bottom_00871574);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar8 = (float10)SStr_ParseFloat10(pcVar2);
        local_14 = (float)fVar8;
      }
      pfVar5 = local_68;
      iVar7 = 4;
      do {
        *pfVar5 = 0.0;
        pfVar5[1] = 0.0;
        pfVar5 = pfVar5 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      local_30 = local_8;
      local_2c = local_10;
      local_68[0] = local_8;
      local_68[1] = local_10;
      local_38 = local_8;
      local_34 = local_14;
      local_68[2] = local_8;
      local_68[3] = local_14;
      local_40 = local_c;
      local_3c = local_10;
      local_68[4] = local_c;
      local_54 = local_10;
      local_48 = local_c;
      local_44 = local_14;
      local_4c = local_14;
      local_50 = local_c;
      CSimpleTexture_CopyEightToQuad(local_68);
      if ((((local_8 < DAT_007ffd74) || (_DAT_007ff9d8 < local_8)) || (local_c < DAT_007ffd74)) ||
         (((_DAT_007ff9d8 < local_c || (local_10 < DAT_007ffd74)) ||
          ((_DAT_007ff9d8 < local_10 || ((local_14 < DAT_007ffd74 || (_DAT_007ff9d8 < local_14))))))
         )) {
        local_20 = 1;
      }
    }
    else {
      iVar7 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Color_00878d5c,0x7fffffff);
      if (iVar7 == 0) {
        local_18 = 0;
        LookupFloatKeysPack4Bytes(param_3);
        CSimpleFrame_SetSolidTextureCC(&local_18);
      }
      else {
        iVar7 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Gradient_00878d50,0x7fffffff);
        if (iVar7 == 0) {
          local_1c = 0;
          local_18 = 0;
          FrameXML_ParseGradient(&local_1c,&local_18,param_3);
          CSimpleTexture_SetGradientFourVerts(local_28,&local_1c,&local_18);
        }
      }
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_008710b8);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    piVar1 = local_24 + -9;
    iVar3 = CSimpleTexture_LoadPathOrKeepCc(pcVar2,local_20,DAT_00878cf0,0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 4))();
      if (iVar3 == 0) {
        pcVar6 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar6 = (char *)(**(code **)(*piVar1 + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Texture__s__Unable_to_load_textu_00878d24,pcVar6,pcVar2);
      param_3 = (int *)0xff00ff00;
      CSimpleFrame_SetSolidTextureCC(&param_3);
    }
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_alphaMode_00878d18);
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar3 = FrameXML_LookupAlphaMode(), iVar3 != 0)) {
    CSimpleFrame_SetFieldD0OrLayer(param_3);
  }
  return;
}

