
void __fastcall FrameXML_WriteLoadedFileMd5(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  MD5_InitState();
  FrameXML_LoadTocOrXmlFile(&DAT_00882748);
  if (param_2 != 0) {
    iVar1 = SFile2_LoadFile(0,param_2,&local_8,&local_c,1,1,0);
    if (iVar1 != 0) {
      Md5_Update(local_c);
      SFile2_FreeBytes(local_8);
    }
  }
  Md5_FinalizeCopyThenZeroCtx();
  return;
}

