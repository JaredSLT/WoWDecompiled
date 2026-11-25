
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

undefined4 __fastcall
FrameXML_ParseInset(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,int *param_6)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  *param_2 = 0.0;
  *param_3 = 0.0;
  *param_4 = 0.0;
  *param_5 = 0.0;
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00871588);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar4 = (float10)SStr_ParseFloat10(pcVar2);
    fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 / (fVar5 * (float10)_DAT_007ffd68)))
    ;
    *param_2 = (float)fVar4;
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_right_00871580);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar4 = (float10)SStr_ParseFloat10(pcVar2);
    fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 / (fVar5 * (float10)_DAT_007ffd68)))
    ;
    *param_3 = (float)fVar4;
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(&PTR_FUN_0087157c);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar4 = (float10)SStr_ParseFloat10(pcVar2);
    fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 / (fVar5 * (float10)_DAT_007ffd68)))
    ;
    *param_4 = (float)fVar4;
  }
  pcVar2 = (char *)StrCmpStride8ReturnValue(s_bottom_00871574);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar4 = (float10)SStr_ParseFloat10(pcVar2);
    fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 / (fVar5 * (float10)_DAT_007ffd68)))
    ;
    *param_5 = (float)fVar4;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    if (pcVar2 == (char *)0x0) {
      (**(code **)(*param_6 + 0xc))
                (param_6,1,s_No__right____left____top___or__b_00871530,*(undefined4 *)(param_1 + 8))
      ;
      return 0;
    }
  }
  else {
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_AbsInset_00871524,0x7fffffff);
    if (iVar3 == 0) {
      pcVar2 = (char *)StrCmpStride8ReturnValue(s_right_00871580);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar4 = (float10)SStr_ParseFloat10(pcVar2);
        fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 /
                                             (fVar5 * (float10)_DAT_007ffd68)));
        *param_3 = (float)fVar4;
      }
      pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00871588);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar4 = (float10)SStr_ParseFloat10(pcVar2);
        fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 /
                                             (fVar5 * (float10)_DAT_007ffd68)));
        *param_2 = (float)fVar4;
      }
      pcVar2 = (char *)StrCmpStride8ReturnValue(&PTR_FUN_0087157c);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar4 = (float10)SStr_ParseFloat10(pcVar2);
        fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 /
                                             (fVar5 * (float10)_DAT_007ffd68)));
        *param_4 = (float)fVar4;
      }
      pcVar2 = (char *)StrCmpStride8ReturnValue(s_bottom_00871574);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar4 = (float10)SStr_ParseFloat10(pcVar2);
        fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 /
                                             (fVar5 * (float10)_DAT_007ffd68)));
        *param_5 = (float)fVar4;
      }
      return 1;
    }
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_RelInset_00871518,0x7fffffff);
    if (iVar3 != 0) {
      (**(code **)(*param_6 + 0xc))
                (param_6,1,s_Unknown_child_node_in__s_element_00871464,*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(iVar1 + 8));
      return 0;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(s_right_00871580);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar4 = (float10)SStr_ParseFloat10(pcVar2);
      *param_3 = (float)fVar4;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00871588);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar4 = (float10)SStr_ParseFloat10(pcVar2);
      *param_2 = (float)fVar4;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(&PTR_FUN_0087157c);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar4 = (float10)SStr_ParseFloat10(pcVar2);
      *param_4 = (float)fVar4;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(s_bottom_00871574);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar4 = (float10)SStr_ParseFloat10(pcVar2);
      *param_5 = (float)fVar4;
    }
  }
  return 1;
}

