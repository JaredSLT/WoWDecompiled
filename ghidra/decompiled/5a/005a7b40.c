
/* re-device.md: introduced as the function */

undefined4 Blp_OpenRead_InstallHeader(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_8 [4];
  
  iVar1 = param_1;
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  Blp_Free();
  iVar1 = SFile2_OpenFile(0,iVar1,param_2 != 0,&param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = SFile_SizeByKindOrView124(param_1,0);
  if ((DAT_00c15c44 < uVar2) && (DAT_00c15c40 < uVar2)) {
    uVar3 = DAT_00c15c4c;
    if (DAT_00c15c4c == 0) {
      uVar3 = GfxTex_Pow2ClampOrStore256(uVar2);
    }
    uVar5 = uVar2;
    if (uVar2 % uVar3 != 0) {
      uVar5 = (uVar3 - uVar2 % uVar3) + uVar2;
    }
    ByteBuf_ReallocTagE(uVar5);
  }
  DAT_00c15c44 = uVar2;
  SFile_ReadSyncOrEnqueueByKind(param_1,DAT_00c15c48,uVar2,local_8,0,0);
  SFile_CloseAndFreeFile(param_1);
  uVar4 = Blp_InstallHeader(DAT_00c15c48);
  return uVar4;
}

