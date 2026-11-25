
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Entity_ZoneColorBlendDayNight(int param_1,int param_2,uint param_3,undefined2 *param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  char cVar6;
  byte bVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  uint local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  puVar5 = param_4;
  local_8 = 0;
  local_c = param_1;
  if (param_4 == (undefined2 *)0x0) {
    TransformOfAPoint(param_2 + 0xd4);
    C3Vector_StoreXYZ(local_20,local_1c,local_18 + _DAT_007ff9d8);
    C3Vector_StoreXYZ(local_20,local_1c,local_18 - _DAT_0080c4e8);
    SegmentCount_Splat3(0);
    SegmentCount_Splat3(0);
    local_50 = local_2c;
    local_4c = local_28;
    local_48 = local_24;
    local_44 = local_38;
    local_40 = local_34;
    local_3c = local_30;
    cVar6 = CMapObj_RayHitStoreIfNot48(param_3,&local_50,&local_8,(int)&param_2 + 3);
  }
  else {
    TransformOfAPoint(param_2 + 0xd4);
    cVar6 = CMapObj_HitQueryUnless48(param_3,&local_38,*puVar5,&local_8,(int)&param_2 + 3);
  }
  if (cVar6 != '\0') {
    puVar1 = (uint *)(param_1 + 0xa0);
    ColorBytes_LiftDimScaleBright(&local_8,puVar1,0xa8,param_1 + 0xf4,0x60);
    if (param_2._3_1_ != '\0') {
      param_4 = (undefined2 *)WorldFrame_FillDayNight_Ptr();
      uVar4 = local_8 >> 0x18;
      if (uVar4 != 0) {
        if (uVar4 == 0xff) {
          *puVar1 = (*(uint *)((int)param_4 + 0x174) ^ *puVar1) & 0xffffff ^ *puVar1;
        }
        else {
          uVar2 = *puVar1;
          bVar7 = (byte)(uVar2 >> 8);
          local_10 = (uint)bVar7;
          local_14 = uVar2 & 0xff;
          param_5 = *(uint *)((int)param_4 + 0x174);
          param_3._2_1_ = (byte)(uVar2 >> 0x10);
          *puVar1 = (uint)CONCAT21(CONCAT11((char)(((param_5 >> 0x10 & 0xff) - (uint)param_3._2_1_)
                                                   * uVar4 >> 8) + param_3._2_1_,
                                            (char)(((param_5 >> 8 & 0xff) - local_10) * uVar4 >> 8)
                                            + bVar7),
                                   (char)(((param_5 & 0xff) - local_14) * uVar4 >> 8) + (char)uVar2)
                    | uVar2 & 0xff000000;
          param_1 = local_c;
          param_3 = uVar2;
        }
      }
      if (uVar4 != 0) {
        if (uVar4 == 0xff) {
          ReplaceLow24KeepHighByte((uint *)((int)param_4 + 0x178));
        }
        else {
          uVar2 = *(uint *)(param_1 + 0xf4);
          bVar7 = (byte)(uVar2 >> 8);
          uVar3 = *(uint *)((int)param_4 + 0x178);
          param_3._2_1_ = (byte)(uVar2 >> 0x10);
          *(uint *)(local_c + 0xf4) =
               (uint)CONCAT21(CONCAT11((char)(((uVar3 >> 0x10 & 0xff) - (uint)param_3._2_1_) * uVar4
                                             >> 8) + param_3._2_1_,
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

