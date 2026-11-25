
undefined4 __fastcall SortWho_ApplyColumn(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usgae__SortWho__type___0085db88);
    return 0;
  }
  iVar5 = 4;
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,&DAT_00838090,0x7fffffff);
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(uVar2,s_level_008495a4,0x7fffffff);
    if (iVar1 == 0) {
      iVar5 = 1;
    }
    else {
      iVar1 = SStr_CmpNI(uVar2,s_class_00849be8,0x7fffffff);
      if (iVar1 == 0) {
        iVar5 = 2;
      }
      else {
        iVar1 = SStr_CmpNI(uVar2,s_group_00849be0,0x7fffffff);
        if (iVar1 == 0) {
          iVar5 = 3;
        }
        else {
          iVar1 = SStr_CmpNI(uVar2,&DAT_0085db80,0x7fffffff);
          if (iVar1 == 0) {
            iVar5 = 5;
          }
          else {
            iVar1 = SStr_CmpNI(uVar2,&DAT_00849bd0,0x7fffffff);
            if (iVar1 == 0) {
              iVar5 = 0;
            }
            else {
              iVar1 = SStr_CmpNI(uVar2,s_guild_0085db78,0x7fffffff);
              if (iVar1 == 0) {
                iVar5 = 6;
              }
            }
          }
        }
      }
    }
  }
  uVar4 = 0;
  do {
    if ((&DAT_00c2817c)[uVar4 * 2] == iVar5) {
      DAT_00c28180 = (&DAT_00c28180)[uVar4 * 2];
      DAT_00c2817c = iVar5;
      if (uVar4 == 0) {
        DAT_00c28180 = (uint)(DAT_00c28180 == 0);
      }
      else {
        puVar3 = &DAT_00c28178 + uVar4 * 2;
        do {
          puVar3[1] = puVar3[-1];
          puVar3[2] = *puVar3;
          puVar3 = puVar3 + -2;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      break;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 7);
  CRT_qsort(&DAT_00c281b8,DAT_00c2a120,0xa0,CmpWhoListRow_ByColumn_c2817c);
  FrameScript_SignalEvent();
  return 0;
}

