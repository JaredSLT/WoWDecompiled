
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameXML_ParseValue(int param_1,float *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  *param_2 = 0.0;
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00860610);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    fVar4 = (float10)SStr_ParseFloat10(pcVar2);
    fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 / (fVar5 * (float10)_DAT_007ffd68)))
    ;
    *param_2 = (float)fVar4;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    if (pcVar2 == (char *)0x0) {
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_No__val__attribute_in_element____008714a4,*(undefined4 *)(param_1 + 8))
      ;
      return 0;
    }
  }
  else {
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_AbsValue_00871498,0x7fffffff);
    if (iVar3 == 0) {
      pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00860610);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        fVar4 = (float10)SStr_ParseFloat10(pcVar2);
        fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar4 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar4 /
                                             (fVar5 * (float10)_DAT_007ffd68)));
        *param_2 = (float)fVar4;
      }
      return 1;
    }
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_RelValue_0087148c,0x7fffffff);
    if (iVar3 != 0) {
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Unknown_child_node_in__s_element_00871464,*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(iVar1 + 8));
      return 0;
    }
    pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00860610);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      fVar4 = (float10)SStr_ParseFloat10(pcVar2);
      *param_2 = (float)fVar4;
    }
  }
  return 1;
}

