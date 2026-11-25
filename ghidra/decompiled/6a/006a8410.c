
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CMapLight_SampleGroundBlendDayNight(int param_1,int param_2,undefined4 param_3,undefined2 *param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  char cVar6;
  byte bVar7;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  int local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  puVar5 = param_4;
  local_8 = 0;
  local_c = param_1;
  if (param_4 == (undefined2 *)0x0) {
    C3Vector_StoreXYZ(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                 *(float *)(param_1 + 0x2c) + _DAT_0080308c);
    TransformOfAPoint(param_2 + 0xd4);
    local_20 = *(undefined4 *)(param_1 + 0x24);
    local_1c = *(undefined4 *)(param_1 + 0x28);
    local_18 = *(float *)(param_1 + 0x2c) - _DAT_0080fec8;
    TransformOfAPoint(param_2 + 0xd4);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    SegmentCount_Splat3(0);
    local_2c = local_38;
    local_28 = local_34;
    local_24 = local_30;
    local_20 = local_44;
    local_1c = local_40;
    local_18 = (float)local_3c;
    cVar6 = CMapObj_RayHitStoreIfNot48(param_3,&local_2c,&local_8,(int)&param_4 + 3);
  }
  else {
    TransformOfAPoint(param_2 + 0xd4);
    cVar6 = CMapObj_HitQueryUnless48(param_3,&local_44,*puVar5,&local_8,(int)&param_4 + 3);
  }
  if (cVar6 != '\0') {
    puVar1 = (uint *)(param_1 + 0xa0);
    ColorBytes_LiftDimScaleBright(&local_8,puVar1,0xa8,param_1 + 0x9c,0x60);
    if (param_4._3_1_ != '\0') {
      local_14 = WorldFrame_FillDayNight_Ptr();
      uVar4 = local_8 >> 0x18;
      if (uVar4 != 0) {
        if (uVar4 == 0xff) {
          ReplaceLow24KeepHighByte((uint *)(local_14 + 0x174));
        }
        else {
          uVar2 = *puVar1;
          bVar7 = (byte)(uVar2 >> 8);
          param_5 = (uint)bVar7;
          local_10 = uVar2 & 0xff;
          uVar3 = *(uint *)(local_14 + 0x174);
          param_2._2_1_ = (byte)(uVar2 >> 0x10);
          *puVar1 = (uint)CONCAT21(CONCAT11((char)(((uVar3 >> 0x10 & 0xff) - (uint)param_2._2_1_) *
                                                   uVar4 >> 8) + param_2._2_1_,
                                            (char)(((uVar3 >> 8 & 0xff) - param_5) * uVar4 >> 8) +
                                            bVar7),
                                   (char)(((uVar3 & 0xff) - local_10) * uVar4 >> 8) + (char)uVar2) |
                    uVar2 & 0xff000000;
          param_1 = local_c;
        }
      }
      uVar4 = local_8 >> 0x18;
      if (uVar4 != 0) {
        if (uVar4 == 0xff) {
          ReplaceLow24KeepHighByte((uint *)(local_14 + 0x178));
        }
        else {
          uVar2 = *(uint *)(param_1 + 0x9c);
          bVar7 = (byte)(uVar2 >> 8);
          uVar3 = *(uint *)(local_14 + 0x178);
          param_2._2_1_ = (byte)(uVar2 >> 0x10);
          *(uint *)(local_c + 0x9c) =
               (uint)CONCAT21(CONCAT11((char)(((uVar3 >> 0x10 & 0xff) - (uint)param_2._2_1_) * uVar4
                                             >> 8) + param_2._2_1_,
                                       (char)(((uVar3 >> 8 & 0xff) - (uint)bVar7) * uVar4 >> 8) +
                                       bVar7),
                              (char)(((uVar3 & 0xff) - (uVar2 & 0xff)) * uVar4 >> 8) + (char)uVar2)
               | uVar2 & 0xff000000;
          param_1 = local_c;
        }
      }
      *(undefined1 *)(param_1 + 0xa3) = local_8._3_1_;
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x800;
      return;
    }
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffff7ff;
  }
  return;
}

