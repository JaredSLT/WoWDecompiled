
void __fastcall CMap_LoadMap(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DAT_00c9a340 = (byte)(DAT_00c7b2a4 >> 0x1c) & 1;
  if (((DAT_00c7b2a4 & 0x8000000) == 0) || (DAT_00c9a340 == 0)) {
    DAT_00c9607c = '\0';
LAB_00694243:
    DAT_00c9a31c = 0;
  }
  else {
    DAT_00c9607c = '\x01';
    iVar1 = GxShader_ReadField2c();
    if (iVar1 == 0) goto LAB_00694243;
    iVar1 = GxShader_ReadField2c();
    DAT_00c9a31c = 1;
    if (iVar1 == 0) goto LAB_00694243;
  }
  if (DAT_00c9607c == '\0') {
LAB_00694282:
    DAT_00c9a324 = 0;
  }
  else {
    iVar1 = GxShader_ReadField2c();
    if (iVar1 == 0) {
      iVar1 = GxShader_ReadField2c();
      if (iVar1 == 0) goto LAB_00694282;
    }
    DAT_00c9a324 = 1;
  }
  if (DAT_00c9a340 == 0) {
LAB_006942b6:
    DAT_00c89f44 = 0;
  }
  else {
    iVar1 = GxShader_ReadField2c();
    if (iVar1 == 0) goto LAB_006942b6;
    iVar1 = GxShader_ReadField2c();
    DAT_00c89f44 = 1;
    if (iVar1 == 0) goto LAB_006942b6;
  }
  if ((DAT_00c9a340 == 0) || (DAT_00ca809c == '\0')) {
LAB_006942e4:
    DAT_00ca8064 = 0;
  }
  else {
    iVar1 = GxShader_ReadField2c();
    DAT_00ca8064 = 1;
    if (iVar1 == 0) goto LAB_006942e4;
  }
  if ((DAT_00c9a340 == 0) || (DAT_00c9607c == '\0')) {
LAB_00694312:
    DAT_00ca80bd = 0;
  }
  else {
    iVar1 = GxShader_ReadField2c();
    DAT_00ca80bd = 1;
    if (iVar1 == 0) goto LAB_00694312;
  }
  if ((DAT_00c9a340 == 0) || (DAT_00c9607c == '\0')) {
LAB_00694340:
    DAT_00ca808c = 0;
  }
  else {
    iVar1 = GxShader_ReadField2c();
    DAT_00ca808c = 1;
    if (iVar1 == 0) goto LAB_00694340;
  }
  if (DAT_00c9a340 != 0) {
    iVar1 = GxShader_ReadField2c();
    if (iVar1 != 0) {
      iVar1 = GxShader_ReadField2c();
      DAT_00ca8065 = 1;
      if (iVar1 != 0) goto LAB_0069437b;
    }
  }
  DAT_00ca8065 = 0;
LAB_0069437b:
  DAT_00c96304 = DAT_00c7b2a4._2_1_ & 1;
  iVar1 = SStr_CopyCapped(&DAT_00c91f78,s_World_Maps__0086a610,0x7fffffff);
  SStr_CopyCapped(&DAT_00c91f78 + iVar1,param_1,0x7fffffff);
  SStr_CopyCapped(&DAT_00c961a0,param_1,0x7fffffff);
  SStr_PrintfVaStack(&DAT_00c960a0,0x100,s__s__s_wdt_0086a604,&DAT_00c91f78,&DAT_00c961a0);
  DAT_00c89ef0 = MapNode_AllocZeroStoreBytesF4F5();
  LightRec_StoreTypeAndRelink(0);
  LightRec_OrBit20SetEnabled();
  CMapLight_RelinkIdleOrRebuild();
  CMapLight_ClearIndex98ThenRelease();
  CMapObj_FreeNodesIfField1c8Zero();
  Ca0620_Release240RecordsAndUnlink();
  DAT_00c9e380 = 1;
  DAT_00c9e384 = 0;
  DAT_0086a2d0 = 1;
  DAT_0086a2cc = param_2;
  CMapAreaLow_LoadWdl();
  if (DAT_00c962e8 != (code *)0x0) {
    (*DAT_00c962e8)(0x3dcccccd);
  }
  CMap_LoadWdtReadGlobalWmo();
  if (DAT_00c962e8 != (code *)0x0) {
    (*DAT_00c962e8)(0x3e800000);
  }
  CMap_RefreshTilesDoodadsWmos();
  Sky_Init_SkyCloudLOD_SkySunGlare();
  AsyncFileReadWaitAll_ProgressDrain();
  DAT_0086a2d0 = 0;
  DAT_00c962e8 = (code *)0x0;
  DAT_00c62954 = 1;
  return;
}

