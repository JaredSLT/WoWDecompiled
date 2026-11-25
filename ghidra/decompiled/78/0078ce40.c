
undefined4 __thiscall CSimpleMovieFrame_StartMovie(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleMovieFrame_LoadAvi(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = CSimpleMovieFrame_InitDecoder(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  CSimpleMovieFrame_OpenFmodStream(param_2);
  CSimpleMovieFrame_LoadSbt(param_2);
  *(undefined4 *)(param_1 + 0x314) = 1;
  StoreGlobalDrawGate();
  PortraitButton_ForwardAt64(0xff000000);
  CGxDevice_ForwardArgAt6c();
  CGxDevice_CallVfunc68();
  CGxDevice_ForwardArgAt6c();
  return 1;
}

