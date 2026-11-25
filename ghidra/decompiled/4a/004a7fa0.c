
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall UpdateMapHighlight(undefined4 param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float10 fVar15;
  double dVar16;
  uint local_10;
  float local_c;
  float local_8;
  
  iVar9 = lua_isnumber();
  if ((iVar9 == 0) || (iVar9 = lua_isnumber(), iVar9 == 0)) {
    luaL_error(param_1,s_Usage__UpdateMapHighlight_x__y__00845458);
    return 0;
  }
  fVar15 = (float10)lua_tonumber();
  fVar2 = (float)fVar15;
  fVar15 = (float10)lua_tonumber();
  fVar3 = (float)fVar15;
  if ((-1 < DAT_00845070) && (uVar13 = 0, DAT_00b6e6b4 != 0)) {
    if (DAT_00b6e6b4 != 0) goto LAB_004a801a;
    iVar9 = 0;
    do {
      if ((iVar9 <= DAT_00c0d598) && (iVar9 = *(int *)(DAT_00c0d594 + iVar9 * 4), iVar9 != 0)) {
        fVar4 = (float)*(int *)(iVar9 + 0x38) * _DAT_007ffdb8;
        fVar5 = (float)*(int *)(iVar9 + 0x34) * _DAT_007ffdb4;
        fVar6 = (float)*(int *)(iVar9 + 0x40) * _DAT_007ffdb8;
        fVar7 = (float)*(int *)(iVar9 + 0x3c) * _DAT_007ffdb4;
        if ((((fVar6 - fVar4 != DAT_007ffd74) &&
             (((fVar7 - fVar5 != DAT_007ffd74 && (fVar4 <= fVar2)) &&
              (fVar2 < fVar6 != (fVar2 == fVar6))))) &&
            (((fVar5 <= fVar3 && (fVar3 < fVar7 != (fVar3 == fVar7))) &&
             (iVar9 = *(int *)(iVar9 + 8), -1 < iVar9)))) &&
           ((iVar9 <= DAT_00c0e04c && (*(int *)(DAT_00c0e048 + iVar9 * 4) != 0)))) {
          Lua_PushCStringOrNil();
          Lua_lua_pushnil();
          lua_pushnumber(0,0);
          lua_pushnumber(0,0);
          lua_pushnumber(0,0);
          lua_pushnumber(0,0);
          lua_pushnumber(0,0);
          lua_pushnumber(0,0);
          return 8;
        }
      }
      do {
        uVar13 = uVar13 + 1;
        if (DAT_00b6e6b4 <= uVar13) goto LAB_004a80f3;
LAB_004a801a:
        iVar9 = *(int *)(DAT_00b6e630 + uVar13 * 4);
      } while (iVar9 < 0);
    } while( true );
  }
LAB_004a80f3:
  iVar9 = WorldMapArea_IdByAreaMode(fVar2,fVar3);
  if ((((iVar9 == 0) || (iVar9 < 0)) || (DAT_00c0d5c0 < iVar9)) ||
     (iVar9 = *(int *)(DAT_00c0d5bc + iVar9 * 4), iVar9 == 0)) {
LAB_004a859a:
    Lua_lua_pushnil();
  }
  else {
    if (DAT_00845070 < 0) {
      if (((_DAT_008029d4 <= ABS(*(float *)(iVar9 + 0x10))) ||
          (_DAT_008029d4 <= ABS(*(float *)(iVar9 + 0x14)))) ||
         ((_DAT_008029d4 <= ABS(*(float *)(iVar9 + 0x18)) ||
          (_DAT_008029d4 <= ABS(*(float *)(iVar9 + 0x1c)))))) {
        iVar11 = *(int *)(iVar9 + 8);
        if (iVar11 == 0) {
          iVar11 = *(int *)(iVar9 + 4);
          if (((iVar11 < 0) || (DAT_00c0daac < iVar11)) ||
             (*(int *)(DAT_00c0daa8 + iVar11 * 4) == 0)) goto LAB_004a828a;
          Lua_PushCStringOrNil();
        }
        else if (((iVar11 < 0) || (DAT_00c0e04c < iVar11)) ||
                (*(int *)(DAT_00c0e048 + iVar11 * 4) == 0)) {
LAB_004a828a:
          Lua_lua_pushnil();
        }
        else {
          Lua_PushCStringOrNil();
        }
        Lua_PushCStringOrNil();
        iVar11 = *(int *)(iVar9 + 8);
        iVar14 = 0;
        local_8 = 64.0;
        local_c = 64.0;
        local_10 = 0x80;
        if (iVar11 == 0) {
          if (DAT_00c0d5a4 != 0) {
            uVar13 = 0;
            iVar12 = DAT_00c0d5a0;
            do {
              if (((int)uVar13 < 0) || (iVar14 = iVar12, (int)DAT_00c0d5a4 <= (int)uVar13)) {
                iVar14 = 0;
              }
              if (*(int *)(iVar14 + 4) == *(int *)(iVar9 + 4)) {
                local_8 = (float)((*(int *)(iVar14 + 0xc) - *(int *)(iVar14 + 8)) + 1);
                local_c = (float)((*(int *)(iVar14 + 0x14) - *(int *)(iVar14 + 0x10)) + 1);
                goto LAB_004a8331;
              }
              uVar13 = uVar13 + 1;
              iVar12 = iVar12 + 0x34;
            } while (uVar13 < DAT_00c0d5a4);
          }
        }
        else {
          local_8 = *(float *)(iVar9 + 0x10) - *(float *)(iVar9 + 0x14);
          local_c = *(float *)(iVar9 + 0x18) - *(float *)(iVar9 + 0x1c);
LAB_004a8331:
          local_10 = TheTruncateItCalls();
        }
        uVar10 = local_10 & 0xff;
        uVar13 = local_10;
        if (uVar10 != 0) {
          uVar13 = uVar10;
          if ((uVar10 & uVar10 - 1) != 0) {
            iVar12 = 8;
            do {
              iVar12 = iVar12 + -1;
              if ((uVar10 & 1 << ((byte)iVar12 & 0x1f)) != 0) {
                uVar13 = 1 << ((byte)iVar12 + 1 & 0x1f);
                break;
              }
            } while (iVar12 != 0);
          }
          uVar1 = uVar13 * 8;
          while (uVar1 < uVar10) {
            uVar1 = uVar13 * 0x10;
            uVar13 = uVar13 * 2;
          }
          if (0x100 < local_10) {
            uVar13 = uVar13 + ((local_10 >> 8) + 1) * 0x100;
          }
        }
        if (iVar11 == 0) {
          if (local_8 <= local_c) {
            lua_pushnumber((double)(local_8 / local_c));
            dVar16 = 1.0;
          }
          else {
            lua_pushnumber(0,0x3ff00000);
            dVar16 = (double)(local_c / local_8);
          }
          lua_pushnumber(dVar16);
          if (iVar14 != 0) {
            fVar6 = *(float *)(iVar14 + 0x20) * _DAT_00806534;
            iVar9 = *(int *)(iVar14 + 8);
            fVar2 = *(float *)(iVar14 + 0x20);
            fVar7 = _DAT_00806530 - fVar6;
            fVar3 = *(float *)(iVar14 + 0x18);
            iVar11 = *(int *)(iVar14 + 0x10);
            fVar4 = *(float *)(iVar14 + 0x20);
            fVar6 = _DAT_0080652c - fVar6;
            fVar5 = *(float *)(iVar14 + 0x1c);
            lua_pushnumber((double)(local_8 * *(float *)(iVar14 + 0x20) * _DAT_00806528));
            lua_pushnumber((double)(local_c * *(float *)(iVar14 + 0x20) * _DAT_00806524));
            lua_pushnumber((double)((fVar7 + (float)iVar9 * fVar2 + fVar3) * _DAT_00806528));
            fVar2 = (fVar6 + (float)iVar11 * fVar4 + fVar5) * _DAT_00806524;
LAB_004a8581:
            lua_pushnumber((double)fVar2);
            return 8;
          }
        }
        else {
          lua_pushnumber(0,0x3ff00000);
          lua_pushnumber((double)local_10 / (double)(int)uVar13);
          uVar13 = 0;
          iVar11 = DAT_00c0d5b4;
          if (DAT_00c0d5b8 != 0) {
            do {
              if (((-1 < (int)uVar13) && ((int)uVar13 < (int)DAT_00c0d5b8)) &&
                 ((iVar11 != 0 &&
                  ((*(int *)(iVar11 + 8) == 0 && (*(int *)(iVar11 + 4) == *(int *)(iVar9 + 4)))))))
              {
                fVar2 = *(float *)(iVar11 + 0x18);
                fVar3 = *(float *)(iVar11 + 0x1c);
                fVar4 = *(float *)(iVar11 + 0x10);
                fVar5 = *(float *)(iVar9 + 0x10);
                fVar6 = *(float *)(iVar11 + 0x18);
                fVar7 = *(float *)(iVar9 + 0x18);
                fVar8 = _DAT_007ff9d8 / (*(float *)(iVar11 + 0x10) - *(float *)(iVar11 + 0x14));
                lua_pushnumber((double)(fVar8 * local_8));
                fVar2 = _DAT_007ff9d8 / (fVar2 - fVar3);
                lua_pushnumber((double)(fVar2 * local_c));
                lua_pushnumber((double)(fVar8 * (fVar4 - fVar5)));
                fVar2 = fVar2 * (fVar6 - fVar7);
                goto LAB_004a8581;
              }
              uVar13 = uVar13 + 1;
              iVar11 = iVar11 + 0x20;
            } while (uVar13 < DAT_00c0d5b8);
          }
        }
        goto LAB_004a85a8;
      }
      goto LAB_004a859a;
    }
    iVar9 = *(int *)(iVar9 + 8);
    if (((iVar9 < 0) || (DAT_00c0e04c < iVar9)) || (*(int *)(DAT_00c0e048 + iVar9 * 4) == 0))
    goto LAB_004a859a;
    Lua_PushCStringOrNil();
  }
  Lua_lua_pushnil();
LAB_004a85a8:
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 8;
}

