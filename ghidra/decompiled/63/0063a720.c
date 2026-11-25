
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* graphics.md: introduced as the function */

void GxCVars_Register(void)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 local_108 [260];
  
  bVar2 = DAT_00c0e080 != 4;
  DAT_00c4ec08 = CVar_find_or_insert(0,&DAT_0082e748,0,1,0,0);
  DAT_00c4ea90 = CVar_find_or_insert(3,&DAT_00864644,gxColorBits_Set,1,0,0);
  DAT_00c4ea84 = CVar_find_or_insert(3,&DAT_00864644,gxDepthBits_Set,1,0,0);
  DAT_00c4eac4 = CVar_find_or_insert(3,s_640x480_0082e118,gxResolution_Set,1,0,0);
  DAT_00c4e9e0 = CVar_find_or_insert(3,&DAT_00864fc4,gxRefresh_Set,1,0,0);
  DAT_00c4e9a0 = CVar_find_or_insert(3,&DAT_0082e570,gxTripleBuffer_Set,1,0,0);
  DAT_00c4ea94 = CVar_find_or_insert(3,s_direct3d_00864f7c,gxApi_Set,1,0,0);
  DAT_00c4eb88 = CVar_find_or_insert(3,&DAT_0082e748,gxVSync_Set,1,0,0);
  puVar1 = &DAT_0082e748;
  if (bVar2) {
    puVar1 = &DAT_0082e570;
  }
  DAT_00c4e838 = CVar_find_or_insert(3,puVar1,gxWindow_Set,1,0,0);
  DAT_00c4eab8 = CVar_find_or_insert(3,&DAT_0082e748,gxAspect_Set,1,0,0);
  puVar1 = &DAT_0082e748;
  if (bVar2) {
    puVar1 = &DAT_0082e570;
  }
  DAT_00c4eacc = CVar_find_or_insert(3,puVar1,gxMaximize_Set,1,0,0);
  DAT_00c4eab0 = CVar_find_or_insert(3,&DAT_0082e748,gxCursor_Set,1,0,0);
  SStr_PrintfVaStack(local_108,0x104,&DAT_00835154,*(undefined4 *)(DAT_00c4e6e4 + 0x54));
  DAT_00c4e9dc = CVar_find_or_insert(3,local_108,gxMultisample_Set,1,0,0);
  DAT_00c4ec0c = CVar_find_or_insert(3,&DAT_0084fad4,gxMultisampleQuality_Set,1,0,0);
  SStr_PrintfVaStack(local_108,0x104,&DAT_00835154,*(undefined4 *)(DAT_00c4e6e4 + 0x50));
  DAT_00c4eab4 = CVar_find_or_insert(3,local_108,gxFixLag_Set,1,0,0);
  _DAT_00c4e954 = CVar_find_or_insert(1,&DAT_00882748,Gx_ParseIndexValueTokensUnder9_Return1,1,0,0);
  return;
}

