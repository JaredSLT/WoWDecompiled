
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Player_C_MinimapPingClick(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  float fStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  int *piStack_18;
  int *piStack_14;
  
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar6,uVar7);
  if (piVar2 != (int *)0x0) {
    piStack_14 = (int *)0x0;
    piStack_18 = (int *)0x0;
    piStack_2c = piVar2;
    fVar5 = (float10)zoom_to_scale();
    fStack_20 = (float)(fVar5 + fVar5);
    iVar3 = lua_isnumber();
    if ((iVar3 != 0) && (iVar3 = lua_isnumber(), iVar3 != 0)) {
      if (DAT_00bc8290 == 0) {
        DAT_00bc8290 = DAT_00ceef6c + 1;
        DAT_00ceef6c = DAT_00bc8290;
      }
      piStack_18 = (int *)DAT_00bc8290;
      iVar3 = Lua_TypeFromIndex2adr();
      if (iVar3 == 5) {
        luaH_getnum_CopyFourAdvanceTop(0);
        piVar2 = (int *)lua_touserdata();
        piStack_14 = piVar2;
        Lua_lua_settop();
        if (piVar2 == (int *)0x0) {
          luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
        }
        else {
          cVar1 = (**(code **)(*piVar2 + 0x10))(piStack_18);
          piVar2 = piStack_14;
          if (cVar1 == '\0') {
            luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
            piVar2 = (int *)0x0;
          }
        }
      }
      else {
        luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
        piVar2 = (int *)0x0;
      }
      fVar5 = (float10)lua_tonumber();
      piStack_18 = (int *)(float)fVar5;
      fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)piStack_18 /
                                           (fVar5 * (float10)_DAT_007ffd68)));
      piStack_18 = (int *)(float)-fVar5;
      fVar5 = (float10)lua_tonumber();
      piStack_14 = (int *)(float)fVar5;
      fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)piStack_14 /
                                           (fVar5 * (float10)_DAT_007ffd68)));
      piStack_14 = (int *)(float)fVar5;
      fVar5 = (float10)(**(code **)(piVar2[9] + 0x1c))();
      piStack_14 = (int *)(float)(((float10)(float)piStack_14 / fVar5) * (float10)fStack_20);
      fVar5 = (float10)(**(code **)(piVar2[9] + 0x20))();
      piStack_18 = (int *)(float)(((float10)(float)piStack_18 / fVar5) * (float10)fStack_20);
      piVar2 = piStack_2c;
    }
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(&fStack_48);
    piStack_14 = (int *)((float)piStack_14 + *pfVar4);
    iVar3 = (**(code **)(*piVar2 + 0x14))(&fStack_48);
    piStack_18 = (int *)((float)piStack_18 + *(float *)(iVar3 + 4));
    cVar1 = IsTargeting();
    if ((cVar1 == '\0') || (cVar1 = Spell_C_TargetMaskHas0x60(), cVar1 == '\0')) {
      if ((DAT_00bc6f48 != 0 || DAT_00bc6f4c != 0) || (DAT_00b713e0 != 0)) {
        uStack_5c = 0;
        uStack_58 = 0;
        iStack_54 = 0;
        fStack_50 = 0.0;
        uStack_4c = 0xffffffff;
        CDataStore_AppendU32(0x1d5);
        CDataStore_AppendU32_SetRawPos(piStack_14);
        CDataStore_AppendU32_SetRawPos(piStack_18);
        uStack_4c = 0;
        TheSendFanIn();
        if (iStack_54 != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&uStack_5c,&uStack_58,&iStack_54);
        }
      }
      uStack_28 = TheActivePlayerGetter();
      piStack_2c = piStack_18;
      fStack_30 = (float)piStack_14;
      Player_C_FireMinimapPing();
    }
    else {
      fStack_48 = (float)piStack_14;
      piStack_44 = piStack_18;
      fStack_3c = (float)piStack_14;
      piStack_38 = piStack_18;
      uStack_40 = 0x47c35000;
      uStack_34 = 0xc7c35000;
      uStack_28._0_4_ = 0;
      uStack_28._4_4_ = 0;
      fStack_20 = 0.0;
      piStack_2c = (int *)0x3f800000;
      cVar1 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&uStack_28,&piStack_2c,0x100);
      if (cVar1 != '\0') {
        fStack_50 = fStack_20 + _DAT_00807b10;
        uStack_58 = (undefined4)uStack_28;
        iStack_54 = uStack_28._4_4_;
        uStack_4c = 1;
        Spell_C_BindLocation();
        return 0;
      }
    }
  }
  return 0;
}

