
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxDevice_LookAt_ce67a8_Ortho86b7b4(void)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  CGxDevice_CallVfunc54(0);
  CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
  CGxDevice_ForwardArgAt6c();
  thunk_CGxDevice_CopyMatrixAtIndex1ac0(0x3f800000,0,0,0,0,0x3f800000,0,0,0,0,0x3f800000,0,0,0,0,0x3f800000);
  if ((DAT_00ce6740 & 1) == 0) {
    DAT_00ce6740 = DAT_00ce6740 | 1;
    _DAT_00ce67a8 = 0x3f800000;
    _DAT_00ce67ac = 0;
    _DAT_00ce67b0 = 0;
    _DAT_00ce67b4 = 0;
    _DAT_00ce67b8 = 0;
    _DAT_00ce67bc = 0x3f800000;
    _DAT_00ce67c0 = 0;
    _DAT_00ce67c4 = 0;
    _DAT_00ce67c8 = 0;
    _DAT_00ce67cc = 0;
    _DAT_00ce67d0 = 0x3f800000;
    _DAT_00ce67d4 = 0;
    _DAT_00ce67d8 = 0;
    _DAT_00ce67dc = 0;
    _DAT_00ce67e0 = 0;
    _DAT_00ce67e4 = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_383);
  }
  local_24 = 0x3f800000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0xbf800000;
  Mat44_LookAtFromEyeTargetUp(&local_24,&DAT_00ce67a8);
  if (DAT_0086b7b0 != 0) {
    CGxDevice_ForwardArgAt74();
  }
  thunk_CGxDevice_CopyMatrixF50();
  local_8 = _DAT_0086b7b4 * _DAT_007ffa24;
  local_c = -local_8;
  Mat44_StoreOrthoOrError57(local_c,local_8,local_c,local_8,DAT_0086b7b8,DAT_00ce6868);
  CGxDevice_ForwardArgAt70();
  if (DAT_0086b7bc == 0) {
    CGxDevice_Vtable9cIfIndexLe9();
  }
  WorldFrame_TickModelsAndDayNight();
  if (DAT_0086b7bc == 0) {
    CGxDevice_Vtable9cIfIndexLe9();
  }
  CGxDevice_CallVfunc54(0);
  CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
  CGxDevice_ForwardArgAt70();
  CGxDevice_ForwardArgAt74();
  return;
}

