
void __fastcall LuaLex_ReadString(uint *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_c;
  uint local_8;
  
  if (*(uint *)(param_1[0xf] + 4) < 5) {
    luaZ_openspace(0x20);
  }
  **(undefined1 **)param_1[0xf] = (char)*param_1;
  iVar7 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar7 + -1;
  iVar6 = 1;
  if (iVar7 == 0) {
    uVar4 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(param_1[0xe] + 4);
    uVar4 = (uint)*pbVar2;
    *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
  }
  *param_1 = uVar4;
  if (uVar4 != param_2) {
    local_8 = 6;
    iVar7 = iVar6;
    do {
      if (*(uint *)(param_1[0xf] + 4) < local_8) {
        luaZ_openspace(iVar7 + 0x20);
      }
      uVar4 = *param_1;
      if (uVar4 == 0xffffffff) {
        *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0;
        uVar5 = 0x11f;
LAB_00700671:
        iVar6 = iVar7 + 1;
        LuaLex_SyntaxError_EosOrField3c(uVar5);
        local_8 = local_8 + 1;
      }
      else {
        if (uVar4 == 10) {
          *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0;
          uVar5 = 0x11e;
          goto LAB_00700671;
        }
        if (uVar4 == 0x5c) {
          iVar6 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar6 + -1;
          if (iVar6 == 0) {
            uVar4 = luaZ_fill();
          }
          else {
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            uVar4 = (uint)*pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
          }
          *param_1 = uVar4;
          iVar6 = iVar7;
          switch(uVar4) {
          default:
            if (DAT_00831710 < 2) {
              uVar4 = (byte)PTR_DAT_0083171c[uVar4 * 2] & 4;
            }
            else {
              uVar4 = Crt_IsCtypeMask(uVar4,4);
            }
            if (uVar4 == 0) {
              *(char *)(iVar7 + *(int *)param_1[0xf]) = (char)*param_1;
              iVar6 = iVar7 + 1;
              iVar3 = *(int *)param_1[0xe];
              *(int *)param_1[0xe] = iVar3 + -1;
              if (iVar3 == 0) goto LAB_007005a3;
              pbVar2 = *(byte **)(param_1[0xe] + 4);
              bVar1 = *pbVar2;
              *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
              *param_1 = (uint)bVar1;
              local_8 = local_8 + 1;
            }
            else {
              iVar6 = 0;
              local_c = 0;
              do {
                iVar6 = (*param_1 - 0x30) + iVar6 * 10;
                iVar3 = *(int *)param_1[0xe];
                *(int *)param_1[0xe] = iVar3 + -1;
                if (iVar3 == 0) {
                  uVar4 = luaZ_fill();
                }
                else {
                  pbVar2 = *(byte **)(param_1[0xe] + 4);
                  uVar4 = (uint)*pbVar2;
                  *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
                }
                local_c = local_c + 1;
                *param_1 = uVar4;
                if (2 < local_c) break;
                if (DAT_00831710 < 2) {
                  uVar4 = (byte)PTR_DAT_0083171c[uVar4 * 2] & 4;
                }
                else {
                  uVar4 = Crt_IsCtypeMask(uVar4,4);
                }
              } while (uVar4 != 0);
              if (0xff < iVar6) {
                *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0;
                iVar7 = iVar7 + 1;
                local_8 = local_8 + 1;
                LuaLex_SyntaxError_EosOrField3c(0x11e);
              }
              *(char *)(iVar7 + *(int *)param_1[0xf]) = (char)iVar6;
              iVar6 = iVar7 + 1;
              local_8 = local_8 + 1;
            }
            break;
          case 10:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 10;
            iVar6 = iVar7 + 1;
            local_8 = local_8 + 1;
            luaX_inclinenumber();
            break;
          case 0x61:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 7;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) {
LAB_007005a3:
              local_8 = local_8 + 1;
              uVar4 = luaZ_fill();
              *param_1 = uVar4;
              iVar6 = iVar7 + 1;
            }
            else {
              pbVar2 = *(byte **)(param_1[0xe] + 4);
              bVar1 = *pbVar2;
              *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
              *param_1 = (uint)bVar1;
              local_8 = local_8 + 1;
            }
            break;
          case 0x62:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 8;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) goto LAB_007005a3;
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            bVar1 = *pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
            *param_1 = (uint)bVar1;
            local_8 = local_8 + 1;
            break;
          case 0x66:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0xc;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) goto LAB_007005a3;
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            bVar1 = *pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
            *param_1 = (uint)bVar1;
            local_8 = local_8 + 1;
            break;
          case 0x6e:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 10;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) goto LAB_007005a3;
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            bVar1 = *pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
            *param_1 = (uint)bVar1;
            local_8 = local_8 + 1;
            break;
          case 0x72:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0xd;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) goto LAB_007005a3;
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            bVar1 = *pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
            *param_1 = (uint)bVar1;
            local_8 = local_8 + 1;
            break;
          case 0x74:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 9;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) goto LAB_007005a3;
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            bVar1 = *pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
            *param_1 = (uint)bVar1;
            local_8 = local_8 + 1;
            break;
          case 0x76:
            *(undefined1 *)(iVar7 + *(int *)param_1[0xf]) = 0xb;
            iVar6 = iVar7 + 1;
            iVar3 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar3 + -1;
            if (iVar3 == 0) goto LAB_007005a3;
            pbVar2 = *(byte **)(param_1[0xe] + 4);
            bVar1 = *pbVar2;
            *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
            *param_1 = (uint)bVar1;
            local_8 = local_8 + 1;
            break;
          case 0xffffffff:
            break;
          }
        }
        else {
          *(char *)(iVar7 + *(int *)param_1[0xf]) = (char)*param_1;
          iVar6 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar6 + -1;
          if (iVar6 == 0) goto LAB_007005a3;
          pbVar2 = *(byte **)(param_1[0xe] + 4);
          bVar1 = *pbVar2;
          *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
          *param_1 = (uint)bVar1;
          iVar6 = iVar7 + 1;
          local_8 = local_8 + 1;
        }
      }
      iVar7 = iVar6;
    } while (*param_1 != param_2);
  }
  *(char *)(iVar6 + *(int *)param_1[0xf]) = (char)*param_1;
  iVar7 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar7 + -1;
  if (iVar7 == 0) {
    uVar4 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(param_1[0xe] + 4);
    uVar4 = (uint)*pbVar2;
    *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
  }
  *param_1 = uVar4;
  *(undefined1 *)(iVar6 + 1 + *(int *)param_1[0xf]) = 0;
  uVar5 = luaS_newlstr(iVar6 + -1);
  *param_3 = uVar5;
  return;
}

