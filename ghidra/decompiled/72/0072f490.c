
void __thiscall LCDText_CreateFontIndirectA(int *param_1,LOGFONTA *param_2)

{
  HFONT pHVar1;
  int iVar2;
  
  if ((HGDIOBJ)param_1[0x4d] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x4d]);
    param_1[0x4d] = 0;
  }
  SStr_PrintfVaStack(param_2->lfFaceName,0x20,param_1 + 0x5c);
  param_2->lfCharSet = '\x01';
  pHVar1 = CreateFontIndirectA(param_2);
  param_1[0x4d] = (int)pHVar1;
  if (pHVar1 == (HFONT)0x0) {
    iVar2 = SStr_CmpNI(param_1 + 0x5c,s_Gulim_00874400,0x7fffffff);
    if ((iVar2 != 0) && ((char)param_1[100] == '\0')) {
      *(undefined1 *)(param_1 + 100) = 1;
      (**(code **)(*param_1 + 0x70))(s_2002L_00874544);
    }
  }
  *(undefined1 *)(param_1 + 100) = 0;
  param_1[0x51] = 1;
  return;
}

