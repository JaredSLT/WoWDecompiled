
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Collide_PointBehindTriPlanes(int param_1,float *param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  float local_58 [16];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float *local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  iVar3 = 4;
  local_c = param_2;
  do {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x3f800000;
    CGxDevice_Copy3AndStore(&local_18,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_8 = 0;
  local_7 = 1;
  local_6 = 2;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x3f800000;
  Collide_PlanesFromTriAndOffset(param_1 * 0x34 + DAT_00c4e534,&local_18,local_58);
  uVar2 = 0;
  pfVar1 = local_58 + 1;
  do {
    if (_DAT_0080e004 <
        *pfVar1 * local_c[1] + pfVar1[1] * local_c[2] + pfVar1[-1] * *local_c + pfVar1[2]) {
      return 0;
    }
    uVar2 = uVar2 + 1;
    pfVar1 = pfVar1 + 4;
  } while (uVar2 < 3);
  return 1;
}

