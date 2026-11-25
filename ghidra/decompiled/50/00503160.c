
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall TabardModel_GetUpperEmblemTexture(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 local_5c4 [2];
  undefined1 local_5ba;
  undefined4 local_130;
  undefined4 local_124;
  undefined4 local_11c;
  undefined1 local_114 [260];
  int *local_10;
  int local_c;
  undefined1 local_8 [4];
  
  if (DAT_00be0890 == 0) {
    DAT_00be0890 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00be0890;
  }
  iVar3 = DAT_00be0890;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar8 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar8 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_005031ee;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar9 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar9);
  piVar8 = (int *)0x0;
LAB_005031ee:
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 != 5) {
    iVar3 = (**(code **)(*piVar8 + 4))();
    if (iVar3 == 0) {
      pcVar9 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar9 = (char *)(**(code **)(*piVar8 + 4))();
    }
    luaL_error(param_1,s_Usage___s_GetUpperEmblemTexture__0084efc8,pcVar9);
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar4 = (int *)lua_touserdata();
  local_10 = piVar4;
  Lua_lua_settop();
  if (piVar4 == (int *)0x0) {
    iVar3 = (**(code **)(*piVar8 + 4))();
    if (iVar3 != 0) {
      uVar5 = (**(code **)(*piVar8 + 4))();
      luaL_error(param_1,s__s_GetUpperEmblemTexture____Coul_0084f050,uVar5);
      return 0;
    }
    luaL_error(param_1,s__s_GetUpperEmblemTexture____Coul_0084f050,s_<unnamed>_0084c7f0);
    return 0;
  }
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  cVar1 = (**(code **)(*piVar4 + 0x10))(DAT_00cf4cdc);
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*piVar8 + 4))();
    if (iVar3 != 0) {
      uVar5 = (**(code **)(*piVar8 + 4))();
      luaL_error(param_1,s__s_GetUpperEmblemTexture____Wron_0084f010,uVar5);
      return 0;
    }
    luaL_error(param_1,s__s_GetUpperEmblemTexture____Wron_0084f010,s_<unnamed>_0084c7f0);
    return 0;
  }
  if ((DAT_00be08d4 & 1) == 0) {
    DAT_00be08d4 = DAT_00be08d4 | 1;
    _DAT_00be0878 = 0;
    DAT_00be087c = 0;
    DAT_00be0880 = 0;
    Crt_AtexitMapOnexitResult(CImVector_FreeUpperEmblemPixels);
  }
  if (DAT_00be087c == 0) {
    CImVector_ResizeStorage(0x2000);
    for (; DAT_00be087c < 0x2000; DAT_00be087c = DAT_00be087c + 1) {
      puVar7 = (undefined4 *)(DAT_00be0880 + DAT_00be087c * 4);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0;
      }
    }
    DAT_00be087c = 0x2000;
  }
  GuildEmblem_FormatEmblemTexture(piVar8[0xff],local_114,0x104);
  SStr_AppendCapped(local_114,&DAT_0083574c,0x104);
  local_124 = 100;
  puVar7 = local_5c4;
  for (iVar3 = 0x125; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_5c4[0] = 0x32504c42;
  local_5c4[1] = 1;
  local_5ba = 2;
  local_130 = 0;
  local_11c = 0;
  iVar3 = Blp_OpenRead_InstallHeader(local_114,0);
  if (iVar3 != 0) {
    iVar3 = Blp_DecodeMip(2,0,&local_c,local_8);
    if ((iVar3 != 0) && (uVar6 = 0, DAT_00be087c != 0)) {
      do {
        *(uint *)(DAT_00be0880 + uVar6 * 4) =
             (uint)*(byte *)(local_c + 3 + uVar6 * 4) << 0x18 | 0xffffff;
        uVar6 = uVar6 + 1;
      } while (uVar6 < DAT_00be087c);
    }
    Blp_FreeScratch(0);
    Blp_Free();
  }
  puVar7 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  uVar5 = HTEXTURE_CreateUnique(1,2,*puVar7,&DAT_00be0878,IfParam1_Store_Param2Times4_And_Stack10Plus8,s_TabardModelFrameUpper_0084eff4,0);
  CSimpleFrame_SetTextureRefCC(uVar5);
  Fastcall_ReleaseAndDeleteAtZero();
  Blp_Free();
  return 0;
}

