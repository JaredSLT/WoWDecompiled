
void __thiscall CSimpleHTML_LoadXML(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  CSimpleFrame_LoadXML(param_2,param_3);
  pcVar2 = (char *)StrCmpStride8ReturnValue(&DAT_00864890);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar3 = GatedString_find_or_insert();
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
      if (iVar3 == 0) {
        pcVar4 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar4 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
      }
      piVar1 = param_3;
      iVar3 = *param_3;
      uVar5 = (**(code **)(*(int *)(param_1 + -0x24) + 0x1c))(pcVar4,pcVar2);
      (**(code **)(iVar3 + 0xc))(piVar1,1,s__s__s__Couldn_t_find_font_object_00879bc8,uVar5);
    }
    else {
      iVar6 = 4;
      do {
        CSimpleFontString_BindFontParent(iVar3);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  for (iVar3 = *(int *)(param_2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    iVar6 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_FontString_008786cc,0x7fffffff);
    if ((((iVar6 == 0) ||
         (iVar6 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_FontStringHeader1_0087a8b4,0x7fffffff),
         iVar6 == 0)) ||
        (iVar6 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_FontStringHeader2_0087a8a0,0x7fffffff),
        iVar6 == 0)) ||
       (iVar6 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_FontStringHeader3_0087a88c,0x7fffffff),
       iVar6 == 0)) {
      CSimpleFont_LoadXML(iVar3,param_3);
    }
  }
  iVar3 = StrCmpStride8ReturnValue(&DAT_008710b8);
  if ((iVar3 != 0) && (iVar3 = SFile2_LoadFile(0,iVar3,&param_3,0,1,1,0), iVar3 != 0)) {
    CSimpleHTML_ParseDocument(param_3,0);
    SFile2_FreeBytes(param_3);
  }
  iVar3 = StrCmpStride8ReturnValue(s_hyperlinkFormat_0087a87c);
  if (iVar3 != 0) {
    CSimpleHTML_SetHyperlinkFormat(iVar3);
  }
  return;
}

