
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CGxDevice_ProjectPointsToViewport(uint param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined1 local_114 [64];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24 [8];
  
  local_24[4] = 0.0;
  local_24[5] = 0.0;
  local_24[6] = 0.0;
  local_24[7] = 0.0;
  local_24[1] = 0.0;
  local_24[2] = 0.0;
  local_24[3] = 0.0;
  local_2c = 0;
  local_28 = 0;
  local_24[0] = 0.0;
  local_94 = 0x3f800000;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x3f800000;
  local_d4 = 0x3f800000;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0x3f800000;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0x3f800000;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0x3f800000;
  local_34 = param_2;
  local_30 = param_1;
  CGxDevice_ForwardArgAt5c();
  thunk_CGxDevice_ReadViewportFloats(local_24 + 2,&local_28,local_24 + 3,local_24);
  CGxDevice_CopyIdentityProduct16();
  thunk_CGxDevice_CopyMatrixFromSlotFd0();
  TheProduct(&local_94);
  iVar2 = local_34;
  uVar3 = 0;
  if (param_1 != 0) {
    puVar5 = (undefined4 *)(param_2 + 8);
    pfVar4 = param_3;
    do {
      local_54 = puVar5[-2];
      local_4c = *puVar5;
      local_50 = puVar5[-1];
      local_48 = 0x3f800000;
      Vec4_MulMat4(local_114);
      if (ABS(local_38) < _DAT_00801360) {
        return 0;
      }
      fVar1 = _DAT_007ff9d8 / local_38;
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 3;
      *pfVar4 = (local_24[7] - local_24[5]) * (local_44 * fVar1 + _DAT_007ff9d8) * _DAT_007ffa24 +
                local_24[5];
      pfVar4[1] = (local_24[6] - local_24[4]) * (local_40 * fVar1 + _DAT_007ff9d8) * _DAT_007ffa24 +
                  local_24[6];
      *(float *)((int)param_3 + (-0xc - iVar2) + (int)puVar5) =
           ((local_3c * fVar1 + _DAT_007ff9d8) * _DAT_007ffa24 * local_24[0] - local_24[3]) +
           local_24[3];
      pfVar4 = pfVar4 + 3;
    } while (uVar3 < local_30);
  }
  return 1;
}

