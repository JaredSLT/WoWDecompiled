
void Camera_RegisterCvars(void)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_5c [64];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined **local_8;
  
  DAT_00be0cc0 = StormHashC4edb0_FindEqualName();
  DAT_00be1078 = StormHashC4edb0_FindEqualName();
  DAT_00be1084 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00be1040 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00be10c0 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00be1064 = CVar_find_or_insert(0,&DAT_0084ff78,0,5,0,0);
  DAT_00be10c8 = CVar_find_or_insert(0,&DAT_0084ff78,0,5,0,0);
  DAT_00be0cf8 = CVar_find_or_insert(0,&DAT_0084ff3c,RangeCheck_DAT_008089fc_DAT_008089f8,5,0,0);
  DAT_00be0fbc = CVar_find_or_insert(0,&DAT_0084ff1c,RangeCheck_DAT_008089f4_DAT_008089f0,5,0,0);
  DAT_00be0f78 = CVar_find_or_insert(0,&DAT_0084fefc,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be1094 = CVar_find_or_insert(0,s_180_0_0084fedc,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be10bc = CVar_find_or_insert(0,&DAT_0084ff3c,RangeCheck_DAT_008089f4_DAT_008089f0,5,0,0);
  DAT_00be1068 = CVar_find_or_insert(0,&DAT_0084fea8,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be106c = CVar_find_or_insert(0,&DAT_0084ff1c,RangeCheck_DAT_008089f4_DAT_008089f0,5,0,0);
  DAT_00be0fc0 = CVar_find_or_insert(0,&DAT_0084fe70,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be0cd4 = CVar_find_or_insert(0,&DAT_0084fe54,RangeCheck_DAT_008089f4_DAT_008089f0,5,0,0);
  DAT_00be0ce4 = CVar_find_or_insert(0,&DAT_0084fe34,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be0fc8 = CVar_find_or_insert(0,&DAT_0084fefc,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be1070 = CVar_find_or_insert(0,s_180_0_0084fedc,RangeCheck_Scaled_DAT_008089ec_DAT_008089e8,5,0,0);
  DAT_00be10b0 = CVar_find_or_insert(0,PTR_DAT_0084f480,0,5,0,0);
  DAT_00be0e68 = CVar_find_or_insert(0,PTR_DAT_0084f484,RangeCheck_Const0_To4,5,0,0);
  iVar4 = 0;
  ppuVar2 = &PTR_DAT_0084f454;
  local_8 = (undefined **)0x5;
  do {
    uVar3 = 0;
    do {
      local_5c[0] = 0;
      SStr_AppendCapped(local_5c,s_camera_0084fdc0,0x40);
      SStr_AppendCapped(local_5c,*(undefined4 *)((int)&PTR_s_Distance_0084f468 + uVar3),0x40);
      SStr_AppendCapped(local_5c,*ppuVar2,0x40);
      uVar1 = CVar_find_or_insert(0,*(undefined4 *)((int)&PTR_DAT_0084f488 + iVar4 + uVar3),
                           *(undefined4 *)((int)&PTR_FUN_0084f790 + uVar3),5,0,0);
      *(undefined4 *)((int)&DAT_00be0f7c + iVar4 + uVar3) = uVar1;
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0xc);
    ppuVar2 = ppuVar2 + 1;
    iVar4 = iVar4 + 0xc;
    local_8 = (undefined **)((int)local_8 + -1);
  } while (local_8 != (undefined **)0x0);
  DAT_00be1074 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00be0fc4 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00be104c = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00be1098 = CVar_find_or_insert(0,PTR_DAT_0084f4f4,RangeCheck_Const0_To3,5,0,0);
  DAT_00be10c4 = CVar_find_or_insert(0,PTR_DAT_0084f4f4,RangeCheck_Const0_To3,5,0,0);
  DAT_00be0f1c = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  local_14 = 0;
  local_10 = 0;
  ppuVar2 = &PTR_s_Never_0084f4cc;
  local_18 = 3;
  iVar4 = 0;
  do {
    local_8 = &PTR_DAT_0084f4d8;
    local_c = 7;
    do {
      uVar3 = 0;
      do {
        local_5c[0] = 0;
        SStr_AppendCapped(local_5c,s_cameraSmooth_0084fd30,0x40);
        SStr_AppendCapped(local_5c,*ppuVar2,0x40);
        SStr_AppendCapped(local_5c,*local_8,0x40);
        SStr_AppendCapped(local_5c,*(undefined4 *)((int)&PTR_s_Delay_0084f4c4 + uVar3),0x40);
        uVar1 = CVar_find_or_insert(0,*(undefined4 *)((int)&PTR_DAT_0084f4f8 + uVar3 + iVar4),0,5,0,0);
        *(undefined4 *)((int)&DAT_00be0e70 + uVar3 + iVar4) = uVar1;
        uVar3 = uVar3 + 4;
      } while (uVar3 < 8);
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 8;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_8 = &PTR_s_Distance_0084f468;
    local_c = 3;
    iVar5 = local_10;
    local_1c = iVar4;
    do {
      uVar3 = 0;
      do {
        local_5c[0] = 0;
        SStr_AppendCapped(local_5c,s_cameraSmoothViewData_0084fd18,0x40);
        SStr_AppendCapped(local_5c,*ppuVar2,0x40);
        SStr_AppendCapped(local_5c,*local_8,0x40);
        SStr_AppendCapped(local_5c,*(undefined4 *)((int)&PTR_s_Delay_0084f4c4 + uVar3),0x40);
        uVar1 = CVar_find_or_insert(0,*(undefined4 *)((int)&PTR_DAT_0084f5a0 + uVar3 + iVar5),0,5,0,0);
        *(undefined4 *)(&DAT_00be0fe8 + uVar3 + iVar5) = uVar1;
        uVar3 = uVar3 + 4;
      } while (uVar3 < 8);
      local_8 = local_8 + 1;
      iVar5 = iVar5 + 8;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_8 = &PTR_DAT_0084f5e8;
    local_c = 10;
    iVar6 = local_14;
    local_10 = iVar5;
    do {
      uVar3 = 0;
      do {
        local_5c[0] = 0;
        SStr_AppendCapped(local_5c,s_cameraTerrainTilt_0084fd04,0x40);
        SStr_AppendCapped(local_5c,*ppuVar2,0x40);
        SStr_AppendCapped(local_5c,*local_8,0x40);
        SStr_AppendCapped(local_5c,*(undefined4 *)((int)&PTR_s_Absorb_0084f610 + uVar3),0x40);
        uVar1 = CVar_find_or_insert(0,*(undefined4 *)((int)&PTR_DAT_0084f620 + uVar3 + iVar6),0,5,0,0);
        *(undefined4 *)(&DAT_00be0d00 + uVar3 + iVar6) = uVar1;
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0xc);
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
    ppuVar2 = ppuVar2 + 1;
    local_18 = local_18 + -1;
    iVar4 = local_1c;
    local_14 = iVar6;
  } while (local_18 != 0);
  DAT_00be0fd4 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00be1050 = CVar_find_or_insert(0,&DAT_0084fd00,RangeCheck_DAT_008089fc_DAT_008089f8,5,0,0);
  DAT_00be1054 = CVar_find_or_insert(0,&DAT_0084fac4,RangeCheck_DAT_008089fc_DAT_008089f8,5,0,0);
  DAT_00be1088 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00be0cf4 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  DAT_00be10a4 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00be0f30 = CVar_find_or_insert(0,&DAT_0084fc7c,0,5,0,0);
  DAT_00be0cec = CVar_find_or_insert(0,&DAT_0084fc60,0,5,0,0);
  DAT_00be0cd0 = CVar_find_or_insert(0,&DAT_0082e748,0,5,0,0);
  DAT_00be0f4c = CVar_find_or_insert(0,&DAT_0084fad4,RangeCheck_Scaled_DAT_008089dc_DAT_008089d8,5,0,0);
  DAT_00be0fd8 = CVar_find_or_insert(0,&DAT_0084fc24,RangeCheck_Scaled_DAT_008089dc_DAT_008089d8,5,0,0);
  DAT_00be0f2c = CVar_find_or_insert(0,&DAT_0084fc0c,RangeCheck_Scaled_DAT_008089dc_DAT_008089d8,5,0,0);
  DAT_00be0fdc = CVar_find_or_insert(0,&DAT_0084fc0c,RangeCheck_Scaled_DAT_008089dc_DAT_008089d8,5,0,0);
  DAT_00be0e6c = CVar_find_or_insert(0,&DAT_0084fbd0,RangeCheck_DAT_008089a8_DAT_008089a4,5,0,0);
  DAT_00be0fe0 = CVar_find_or_insert(0,&DAT_0082e92c,0,5,0,0);
  DAT_00be0f44 = CVar_find_or_insert(0,&DAT_0084fad4,RangeCheck_Scaled_DAT_008089dc_DAT_008089d8,5,0,0);
  DAT_00be0f48 = CVar_find_or_insert(0,&DAT_0084faac,RangeCheck_Scaled_DAT_008089dc_DAT_008089d8,5,0,0);
  DAT_00be0fb8 = CVar_find_or_insert(0,&DAT_0084fad4,RangeCheck_Scaled_DAT_008089e4_DAT_008089e0,5,0,0);
  DAT_00be0fcc = CVar_find_or_insert(0,&DAT_0084fad4,RangeCheck_Scaled_DAT_008089e4_DAT_008089e0,5,0,0);
  DAT_00be105c = CVar_find_or_insert(0,&DAT_0084fb48,RangeCheck_DAT_008089fc_DAT_008089f8,5,0,0);
  DAT_00be1038 = CVar_find_or_insert(0,&DAT_0084ff78,RangeCheck_DAT_008089fc_DAT_008089f8,5,0,0);
  return;
}

