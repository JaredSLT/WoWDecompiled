
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_LiquidSplashTick(int *param_1,float param_2)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  undefined1 local_68 [12];
  undefined1 local_5c [8];
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  undefined1 local_3c [4];
  int *local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_38 = param_1;
  iVar3 = Liquid_CopySurfaceIfBit20(&local_28,&local_50,local_3c);
  if (iVar3 != 0) {
    Liquid_CopyFlagBits67(local_44);
    iVar3 = 0;
    if (local_30 != 0) {
      if (param_2 == 0.0) {
        if ((*(uint *)(param_1[0x46] + 0x40) & 0xf) == 0) {
          if ((*(uint *)(param_1[0x46] + 0x40) & 0x30) != 0) {
            iVar3 = 1;
          }
        }
        else {
          iVar3 = 2;
        }
      }
      else {
        param_1[0x31e] = 0;
        if (param_2 == 2.81661e-43) {
          iVar3 = 3;
        }
      }
      local_c = (float)param_1[0x297] + (float)param_1[0x297];
      if (local_c <= _DAT_007ff9d8) {
        local_c = 1.0;
      }
      local_2c = local_c * _DAT_007ffa24;
      iVar4 = (**(code **)(*param_1 + 0x14))(local_68);
      local_1c = local_28 - *(float *)(iVar4 + 8);
      if (local_1c < local_c) {
        iVar4 = thunk_ServerLink_TruncTickOrTsc();
        if ((param_1[0x31e] == 0) || (-1 < iVar4 - param_1[0x31e])) {
          local_34 = iVar4;
          (**(code **)(*param_1 + 0x14))(local_5c);
          local_54 = local_28;
          fVar1 = *(float *)(param_1[0x46] + 0x84);
          local_24 = 1.0;
          if ((*(char *)(iVar3 + 0x860a4c) != '\0') && (_DAT_0080c4f4 < fVar1)) {
            local_24 = _DAT_00804478;
            if (fVar1 < _DAT_00804478) {
              local_24 = fVar1;
            }
            local_24 = _DAT_00803088 / local_24;
          }
          local_18 = _DAT_007ff9d8 / local_24;
          fVar8 = (float10)(**(code **)(*param_1 + 0x18))();
          param_2 = (float)fVar8;
          fVar8 = (float10)(**(code **)(*param_1 + 0x1c))();
          local_8 = (float)(fVar8 * (float10)_DAT_00807a40);
          uVar5 = CRandom__uint32();
          local_20 = (float)(uVar5 & 0x7fffff | 0x3f800000);
          local_8 = (((local_20 - _DAT_007ff9d8) * _DAT_0080679c - _DAT_00801620) + _DAT_007ff9d8) *
                    local_8;
          if (_DAT_00807a40 <= local_8) {
            if (_DAT_0080655c <= local_8) {
              local_8 = 1.6666666;
            }
          }
          else {
            local_8 = 0.33333334;
          }
          uVar5 = CRandom__uint32();
          local_20 = (float)(uVar5 & 0x7fffff | 0x3f800000);
          local_10 = ((local_20 - _DAT_007ff9d8) * _DAT_00801620 - _DAT_008029c8) + _DAT_0080c4f0;
          uVar5 = CRandom__uint32();
          local_14 = 1.0;
          local_20 = ((((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * _DAT_0080308c -
                      _DAT_008012cc) + _DAT_0080c4ec) * _DAT_0080c4e8 * _DAT_007ff9d0 * local_18;
          local_18 = 0.16666667;
          if (local_2c < local_1c) {
            local_14 = ((local_c - local_1c) / (local_c - local_2c)) * _DAT_007ffa24 + _DAT_007ffa24
            ;
            local_18 = local_14 * _DAT_00803568;
            local_10 = local_14 * local_10;
            local_8 = local_14 * local_8;
          }
          if (iVar3 == 0) {
            local_18 = _DAT_0080c474 * local_18;
            local_10 = _DAT_0080c478 * local_10;
            local_20 = _DAT_0080c47c * local_20;
            local_8 = _DAT_0080c480 * local_8;
          }
          if (*(char *)(iVar3 + 0x860a4c) == '\0') {
            uVar5 = CRandom__uint32();
            param_2 = ((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * _DAT_0080295c;
          }
          else {
            uVar5 = *(uint *)(param_1[0x46] + 0x40);
            if ((uVar5 & 4) == 0) {
              if ((uVar5 & 8) == 0) {
                if ((uVar5 & 2) != 0) {
                  param_2 = param_2 + _DAT_008030b0;
                }
              }
              else if ((uVar5 & 1) == 0) {
                if ((uVar5 & 2) == 0) {
                  param_2 = param_2 - _DAT_00808acc;
                }
                else {
                  param_2 = param_2 - _DAT_0080c4e0;
                }
              }
              else {
                param_2 = param_2 - _DAT_0080c4e4;
              }
            }
            else if ((uVar5 & 1) == 0) {
              if ((uVar5 & 2) == 0) {
                param_2 = param_2 + _DAT_00808acc;
              }
              else {
                param_2 = param_2 + _DAT_0080c4e0;
              }
            }
            else {
              param_2 = param_2 + _DAT_0080c4e4;
            }
          }
          if ((*(int *)param_1[2] == DAT_00c4da98) && (((int *)param_1[2])[1] == DAT_00c4da9c)) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
          QuerySpan_EnqueueOrBuildWhenMode0_2(param_2,local_8,local_10,local_18,local_20,0x3d638e39,uVar2);
          if (*(char *)(iVar3 + 0x860a4c) != '\0') {
            iVar3 = TheTruncateItCalls();
            param_1[0x31e] = iVar4 - iVar3;
            return;
          }
          uVar6 = DAT_00882668 >> 0x10 & 0xff;
          local_24 = (float)DAT_00882664;
          uVar5 = DAT_00882668 >> 8 & 0xff;
          iVar3 = (DAT_00882668 >> 0x18) - 4;
          uVar7 = uVar6 - 0xc;
          if (iVar3 < 0) {
            iVar3 = (DAT_00882668 >> 0x18) + 0xb8;
          }
          local_2c = (float)(uVar5 - 0x18);
          if ((int)uVar7 < 0) {
            uVar7 = uVar6 + 200;
          }
          uVar6 = (DAT_00882668 & 0xff) - 0x1c;
          if ((int)local_2c < 0) {
            local_2c = (float)(uVar5 + 0xd4);
          }
          if ((int)uVar6 < 0) {
            uVar6 = (DAT_00882668 & 0xff) + 0xd8;
          }
          DAT_00882664 = DAT_00882664 +
                         ((*(uint *)(&DAT_00802700 + (int)local_2c) >> 0x1d |
                          *(uint *)(&DAT_00802700 + (int)local_2c) << 3) ^
                          (*(uint *)(&DAT_00802700 + uVar7) >> 0x1e |
                          *(uint *)(&DAT_00802700 + uVar7) << 2) ^ *(uint *)(&DAT_00802700 + uVar6)
                         ^ (*(uint *)(&DAT_00802700 + iVar3) >> 0x1f |
                           *(uint *)(&DAT_00802700 + iVar3) * 2));
          DAT_00882668 = ((iVar3 << 8 | uVar7) << 8 | (uint)local_2c) << 8 | uVar6;
          iVar3 = GuildTabardEmblem_MulHiU32();
          local_38[0x31e] = iVar3 + 400 + local_34;
        }
      }
    }
  }
  return;
}

