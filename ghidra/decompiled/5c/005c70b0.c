
undefined4 CGxFont_StoreScreenOrthoOrFail(void)

{
  int iVar1;
  float10 fVar2;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  thunk_CGxDevice_ReadViewportFloats(&local_c,&local_8,local_24,local_20);
  local_1c = 0.0;
  local_14 = 0.0;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 4) == 0) {
    local_1c = -0.5;
    local_14 = 0.5;
  }
  fVar2 = (float10)Crt_RoundDoubleViaFrnd((double)((float)DAT_00c2b9a4 * local_10));
  local_10 = (float)fVar2;
  fVar2 = (float10)Crt_RoundDoubleViaFrnd((double)((float)DAT_00c2b9a4 * local_18));
  local_18 = (float)fVar2;
  if (fVar2 < (float10)local_10 != (fVar2 == (float10)local_10)) {
    return 0;
  }
  fVar2 = (float10)Crt_RoundDoubleViaFrnd((double)((float)DAT_00c2b9a0 * local_c));
  local_c = (float)fVar2;
  fVar2 = (float10)Crt_RoundDoubleViaFrnd((double)((float)DAT_00c2b9a0 * local_8));
  local_8 = (float)fVar2;
  if (fVar2 < (float10)local_c != (fVar2 == (float10)local_c)) {
    return 0;
  }
  Mat44_StoreOrthoOrError57(local_1c + local_10,local_1c + local_18,local_14 + local_c,local_14 + local_8,
               0xbf800000,0x3f800000);
  CGxDevice_ForwardArgAt70();
  return 1;
}

