
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MoveBasis_OrientByFlags40(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(uint *)(param_1 + 0x40) & 0x2000) == 0) || (param_2 != 0)) {
    MoveBasis_StoreYawPitchSinCos();
    uVar3 = *(uint *)(param_1 + 0x40);
    if ((uVar3 & 3) == 0) {
      if ((uVar3 & 0xc) != 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 0x6c) = uVar2;
        if ((*(byte *)(param_1 + 0x40) & 4) == 0) {
          *(float *)(param_1 + 0x6c) = -*(float *)(param_1 + 0x6c);
        }
        else {
          *(float *)(param_1 + 0x68) = -*(float *)(param_1 + 0x68);
        }
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 100) = 0;
        return;
      }
    }
    else if ((uVar3 & 0xc) != 0) {
      local_c = *(float *)(param_1 + 0x68);
      local_8 = *(float *)(param_1 + 0x6c);
      pfVar1 = (float *)(param_1 + 0x5c);
      local_24 = *pfVar1;
      local_20 = *(float *)(param_1 + 0x60);
      local_1c = *(float *)(param_1 + 100);
      if ((uVar3 & 2) != 0) {
        local_20 = -local_c;
        local_1c = -local_8;
        C3Vector_StoreXYZ(-local_24,-*(float *)(param_1 + 0x60),-*(float *)(param_1 + 100));
        local_24 = local_18;
        local_c = local_20;
        local_8 = local_1c;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x6c) = uVar2;
      if ((*(byte *)(param_1 + 0x40) & 4) == 0) {
        *(float *)(param_1 + 0x6c) = -*(float *)(param_1 + 0x6c);
      }
      else {
        *(float *)(param_1 + 0x68) = -*(float *)(param_1 + 0x68);
      }
      *pfVar1 = *(float *)(param_1 + 0x68) + local_24;
      *(float *)(param_1 + 0x60) = local_20 + *(float *)(param_1 + 0x6c);
      *(float *)(param_1 + 100) = local_1c;
      *(float *)(param_1 + 0x68) = local_c + *(float *)(param_1 + 0x68);
      *(float *)(param_1 + 0x6c) = local_8 + *(float *)(param_1 + 0x6c);
      *pfVar1 = *pfVar1 * _DAT_0081da54;
      *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) * _DAT_0081da54;
      *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * _DAT_0081da54;
      *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * _DAT_0081da54;
      *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) * _DAT_0081da54;
      return;
    }
    if ((uVar3 & 2) != 0) {
      *(float *)(param_1 + 0x5c) = -*(float *)(param_1 + 0x5c);
      *(float *)(param_1 + 0x60) = -*(float *)(param_1 + 0x60);
      *(float *)(param_1 + 100) = -*(float *)(param_1 + 100);
      *(float *)(param_1 + 0x68) = -*(float *)(param_1 + 0x68);
      *(float *)(param_1 + 0x6c) = -*(float *)(param_1 + 0x6c);
    }
  }
  return;
}

