
undefined1 __thiscall CSimpleFontString_CopyFont400IfBc(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined1 local_404 [1024];
  
  cVar1 = CLayoutFrame_SetScaleField58(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    uVar4 = 0x400;
    uVar2 = SErr57_IfFieldE0ElseZero(0x400);
    SStr_CopyCapped(local_404,uVar2,uVar4);
    uVar4 = 1;
    uVar2 = FontString_PackFlagsIfFont(1);
    fVar3 = (float10)FontString_ReturnE4OrStoreLineH(0);
    CSimpleFontString_SetFontOrSame(local_404,(float)fVar3,uVar2,uVar4);
  }
  return 1;
}

