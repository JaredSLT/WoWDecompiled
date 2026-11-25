
uint __fastcall LuaLex_NextToken(uint *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  do {
    uVar3 = *param_1;
    switch(uVar3) {
    default:
      if (DAT_00831710 < 2) {
        uVar3 = (byte)PTR_DAT_0083171c[uVar3 * 2] & 8;
      }
      else {
        uVar3 = Crt_IsCtypeMask(uVar3,8);
      }
      if (uVar3 == 0) {
        if (DAT_00831710 < 2) {
          uVar3 = (byte)PTR_DAT_0083171c[*param_1 * 2] & 4;
        }
        else {
          uVar3 = Crt_IsCtypeMask(*param_1,4);
        }
        if (uVar3 != 0) {
          luaX_read_numeral(param_2);
          return 0x11d;
        }
        if (DAT_00831710 < 2) {
          uVar3 = *(ushort *)(PTR_DAT_0083171c + *param_1 * 2) & 0x103;
        }
        else {
          uVar3 = Crt_IsCtypeMask(*param_1,0x103);
        }
        if ((uVar3 != 0) || (uVar3 = *param_1, uVar3 == 0x5f)) {
          uVar5 = luaX_read_name();
          iVar6 = luaS_newlstr(uVar5);
          if (*(byte *)(iVar6 + 6) != 0) {
            return *(byte *)(iVar6 + 6) + 0x100;
          }
          *param_2 = iVar6;
          return 0x116;
        }
        if (DAT_00831710 < 2) {
          uVar4 = (byte)PTR_DAT_0083171c[uVar3 * 2] & 0x20;
        }
        else {
          uVar4 = Crt_IsCtypeMask(uVar3,0x20);
        }
        if (uVar4 != 0) {
          uVar5 = luaO_pushfstring(param_1[0xd],s_char__d__008721a8,uVar3);
          LuaLex_SyntaxError_Field4(uVar5);
        }
        iVar6 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar6 + -1;
        if (iVar6 != 0) {
          pbVar2 = *(byte **)(param_1[0xe] + 4);
          bVar1 = *pbVar2;
          *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
          *param_1 = (uint)bVar1;
          return uVar3;
        }
        uVar4 = luaZ_fill();
        *param_1 = uVar4;
        return uVar3;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
        *param_1 = uVar3;
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        bVar1 = *pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
        *param_1 = (uint)bVar1;
      }
      break;
    case 10:
      luaX_inclinenumber();
      break;
    case 0x22:
    case 0x27:
      LuaLex_ReadString(param_2);
      return 0x11e;
    case 0x2d:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x2d) {
        return 0x2d;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 == 0x5b) {
        iVar6 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar6 + -1;
        if (iVar6 == 0) {
          uVar3 = luaZ_fill();
        }
        else {
          pbVar2 = *(byte **)(param_1[0xe] + 4);
          uVar3 = (uint)*pbVar2;
          *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
        }
        *param_1 = uVar3;
        if (uVar3 != 0x5b) goto LAB_006ff6c9;
        luaX_read_long_string();
      }
      else {
LAB_006ff6c9:
        uVar3 = *param_1;
        while ((uVar3 != 10 && (*param_1 != 0xffffffff))) {
          iVar6 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar6 + -1;
          if (iVar6 == 0) {
            uVar3 = luaZ_fill();
          }
          else {
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            uVar3 = (uint)*pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
          }
          *param_1 = uVar3;
        }
      }
      break;
    case 0x2e:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x2e) {
        if (DAT_00831710 < 2) {
          uVar3 = (byte)PTR_DAT_0083171c[uVar3 * 2] & 4;
        }
        else {
          uVar3 = Crt_IsCtypeMask(uVar3,4);
        }
        if (uVar3 == 0) {
          return 0x2e;
        }
        luaX_read_numeral(param_2);
        return 0x11d;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 == 0x2e) {
        iVar6 = *(int *)param_1[0xe];
        *(int *)param_1[0xe] = iVar6 + -1;
        if (iVar6 != 0) {
          pbVar2 = *(byte **)(param_1[0xe] + 4);
          bVar1 = *pbVar2;
          *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
          *param_1 = (uint)bVar1;
          return 0x118;
        }
        uVar3 = luaZ_fill();
        *param_1 = uVar3;
        return 0x118;
      }
      return 0x117;
    case 0x3c:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x3d) {
        return 0x3c;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 != 0) {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        bVar1 = *pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
        *param_1 = (uint)bVar1;
        return 0x11b;
      }
      uVar3 = luaZ_fill();
      *param_1 = uVar3;
      return 0x11b;
    case 0x3d:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x3d) {
        return 0x3d;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 != 0) {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        bVar1 = *pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
        *param_1 = (uint)bVar1;
        return 0x119;
      }
      uVar3 = luaZ_fill();
      *param_1 = uVar3;
      return 0x119;
    case 0x3e:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x3d) {
        return 0x3e;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 != 0) {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        bVar1 = *pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
        *param_1 = (uint)bVar1;
        return 0x11a;
      }
      uVar3 = luaZ_fill();
      *param_1 = uVar3;
      return 0x11a;
    case 0x5b:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x5b) {
        return 0x5b;
      }
      luaX_read_long_string();
      return 0x11e;
    case 0x7e:
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
      }
      *param_1 = uVar3;
      if (uVar3 != 0x3d) {
        return 0x7e;
      }
      iVar6 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar6 + -1;
      if (iVar6 != 0) {
        pbVar2 = *(byte **)(param_1[0xe] + 4);
        bVar1 = *pbVar2;
        *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
        *param_1 = (uint)bVar1;
        return 0x11c;
      }
      uVar3 = luaZ_fill();
      *param_1 = uVar3;
      return 0x11c;
    case 0xffffffff:
      return 0x11f;
    }
  } while( true );
}

