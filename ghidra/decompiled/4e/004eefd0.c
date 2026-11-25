
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Player_C_MinimapPingOffset(void)

{
  int *piVar1;
  float *pfVar2;
  float10 fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar4,uVar5);
  if (piVar1 == (int *)0x0) {
    lua_pushnumber();
    lua_pushnumber();
    return 2;
  }
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x14))(local_10);
  local_c = _DAT_00bc787c - *pfVar2;
  local_8 = _DAT_00bc7880 - pfVar2[1];
  fVar3 = (float10)zoom_to_scale();
  fVar3 = (float10)_DAT_007ff9d8 / (fVar3 + fVar3);
  local_c = (float)((float10)local_c * fVar3);
  lua_pushnumber((double)-(fVar3 * (float10)local_8));
  lua_pushnumber((double)local_c);
  return 2;
}

