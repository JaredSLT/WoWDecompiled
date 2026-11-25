
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleFont_LoadXML(int *param_1,float param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float10 fVar10;
  undefined4 uVar11;
  char *local_10;
  undefined4 local_c;
  char *local_8;
  
  fVar1 = param_2;
  local_10 = (char *)StrCmpStride8ReturnValue(s_inherits_00871110);
  if ((local_10 != (char *)0x0) && (*local_10 != '\0')) {
    if (DAT_00cf4ea4 != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(local_10);
      puVar9 = *(uint **)(DAT_00cf4e9c + 8 + (DAT_00cf4ea4 & uVar2) * 0xc);
      if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
        puVar9 = (uint *)0x0;
      }
      while ((((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0))) {
        if ((*puVar9 == uVar2) && (iVar3 = SStr_CmpNI(puVar9[5],local_10,0x7fffffff), iVar3 == 0))
        {
          CSimpleFontString_BindFontParent(puVar9[6]);
          goto LAB_00783cf1;
        }
        iVar3 = TSExplicitList_SIMPLEFONT_NodeAt(puVar9);
        puVar9 = *(uint **)(iVar3 + 4);
      }
    }
    (**(code **)(*param_3 + 0xc))(param_3,1,s_Couldn_t_find_inherited_font___s_0087a51c,local_10);
  }
LAB_00783cf1:
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00864890);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) goto LAB_00783ee0;
  iVar3 = GatedString_find_or_insert();
  if (iVar3 != 0) {
    CSimpleFontString_BindFontParent(iVar3);
    goto LAB_00783ee0;
  }
  local_10 = (char *)0x0;
  iVar3 = StrCmpWalkListReturnNode(s_FontHeight_00878e44);
  if (iVar3 != 0) {
    FrameXML_ParseValue(param_3);
  }
  if ((float)local_10 < DAT_007ffd74 != ((float)local_10 == DAT_007ffd74)) {
    uVar6 = *(undefined4 *)((int)param_2 + 8);
    iVar3 = (**(code **)(*param_1 + 4))();
    if (iVar3 == 0) {
      pcVar4 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar4 = (char *)(**(code **)(*param_1 + 4))();
    }
    (**(code **)(*param_3 + 0xc))
              (param_3,1,s_Font__s__Missing_font_height_in___0087a4f0,pcVar4,uVar6);
    return;
  }
  uVar2 = 0;
  pcVar5 = (char *)StrCmpStride8ReturnValue(s_outline_00878e08);
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    iVar3 = SStr_CmpNI(pcVar5,s_NORMAL_00838484,0x7fffffff);
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    else {
      iVar3 = SStr_CmpNI(pcVar5,s_THICK_00878e00,0x7fffffff);
      if (iVar3 == 0) {
        uVar2 = 5;
      }
    }
  }
  pcVar5 = (char *)StrCmpStride8ReturnValue(s_monochrome_00878df4);
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    uVar2 = uVar2 | 2;
  }
  local_8 = local_10;
  iVar3 = thunk_FrameScript_BackdropDword1c();
  if (iVar3 == 0) {
LAB_00783e64:
    if (((float)local_8 < DAT_007ffd74 != ((float)local_8 == DAT_007ffd74)) ||
       (iVar3 = HTEXTFONT_find_or_insert(local_8), iVar3 == 0)) {
      iVar3 = (**(code **)(*param_1 + 4))();
      if (iVar3 == 0) {
        pcVar5 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar5 = (char *)(**(code **)(*param_1 + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Font__s__Unable_to_load_font_fil_0087a4c8,pcVar5,pcVar4);
      goto LAB_00783ee0;
    }
    Fastcall_ReleaseAndDeleteAtZero();
    ZeroKey_AssignOrEmptyRep(pcVar4);
    param_1[0x12] = (int)local_8;
    param_1[0x13] = uVar2;
    param_1[0xe] = param_1[0xe] | 0x101;
  }
  else {
    uVar11 = 0x7fffffff;
    uVar6 = thunk_FrameScript_BackdropDword1c(0x7fffffff);
    iVar3 = SStr_CmpNI(pcVar4,uVar6,uVar11);
    if (((iVar3 != 0) || (_DAT_008029d4 <= ABS((float)local_8 - (float)param_1[0x12]))) ||
       (uVar2 != param_1[0x13])) goto LAB_00783e64;
  }
  param_1[0xb] = param_1[0xb] & 0xfffffffe;
LAB_00783ee0:
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_spacing_0086485c);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    fVar10 = (float10)SStr_ParseFloat10(pcVar4);
    param_2 = (float)fVar10;
    fVar10 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar10 = (float10)GetScreenWidth_MulByScaleX((float)((float10)param_2 / (fVar10 * (float10)_DAT_007ffd68)));
    if (((float10)_DAT_008029d4 <= ABS(fVar10 - (float10)(float)param_1[0x14])) ||
       ((param_1[0xe] & 0x1000U) == 0)) {
      param_1[0x14] = (int)(float)fVar10;
      param_1[0xe] = param_1[0xe] | 0x1010;
    }
    param_1[0xb] = param_1[0xb] & 0xffffffef;
  }
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_justifyV_00878dbc);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (iVar3 = FrameXML_LookupJustify(), iVar3 != 0)) {
    uVar2 = param_1[0x15];
    uVar7 = (uVar2 ^ (uint)param_2) & 0x38 ^ uVar2;
    if ((uVar7 != uVar2) || ((param_1[0xe] & 0x200U) == 0)) {
      param_1[0x15] = uVar7;
      param_1[0xe] = param_1[0xe] | 0x202;
    }
    param_1[0xb] = param_1[0xb] & 0xfffffffd;
  }
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_justifyH_00878db0);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (iVar3 = FrameXML_LookupJustify(), iVar3 != 0)) {
    uVar2 = param_1[0x15];
    uVar7 = (uVar2 ^ (uint)param_2) & 7 ^ uVar2;
    if ((uVar7 != uVar2) || ((param_1[0xe] & 0x200U) == 0)) {
      param_1[0x15] = uVar7;
      param_1[0xe] = param_1[0xe] | 0x202;
    }
    param_1[0xb] = param_1[0xb] & 0xfffffffd;
  }
  iVar3 = *(int *)((int)fVar1 + 4);
  do {
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x14))();
      return;
    }
    iVar8 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Color_00878d5c,0x7fffffff);
    if (iVar8 == 0) {
      LookupFloatKeysPack4Bytes(param_3);
      if ((param_1[0x16] != 0) || ((param_1[0xe] & 0x400U) == 0)) {
        param_1[0x16] = 0;
        param_1[0xe] = param_1[0xe] | 0x404;
      }
      uVar2 = param_1[0xb] & 0xfffffffb;
LAB_00784103:
      param_1[0xb] = uVar2;
    }
    else {
      iVar8 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Shadow_00878da8,0x7fffffff);
      if (iVar8 == 0) {
        local_10 = (char *)0xba83126f;
        iVar8 = StrCmpWalkListReturnNode(s_Color_00878d5c);
        if (iVar8 != 0) {
          LookupFloatKeysPack4Bytes(param_3);
        }
        iVar8 = StrCmpWalkListReturnNode(s_Offset_00878418);
        if (iVar8 != 0) {
          FrameXML_ParseDimension(&local_10,param_3);
        }
        local_c = 0x3a83126f;
        local_8 = local_10;
        if ((((param_1[0x17] != -0x1000000) || ((float)param_1[0x18] != 0.001)) ||
            ((float)local_10 != (float)param_1[0x19])) || ((param_1[0xe] & 0x800U) == 0)) {
          param_1[0x17] = -0x1000000;
          param_1[0x19] = (int)local_10;
          param_1[0x18] = 0x3a83126f;
          param_1[0xe] = param_1[0xe] | 0x808;
        }
        uVar2 = param_1[0xb] & 0xfffffff7;
        goto LAB_00784103;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x1c);
  } while( true );
}

