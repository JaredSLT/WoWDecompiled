
/* WARNING: This function may have set the stack pointer */

void __fastcall LexWriteEscapesToBuf0f(uint *param_1)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *in_EAX;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iVar8;
  int iVar9;
  
  uRam00006fed = unaff_EBX & 0xffffff00;
  uVar7 = (int)in_EAX >> 0x1f;
  *in_EAX = *in_EAX + unaff_ESI;
  iRam00006fe9 = unaff_ESI + 1;
  *in_EAX = *in_EAX + iRam00006fe9;
  iVar9 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x14');
  piVar1 = (int *)(iVar9 + 0x7001);
  *piVar1 = *piVar1 + iVar9;
  uRam00006fe5 = unaff_EDI;
  uRam00006ff1 = uVar7;
  uRam00006ffd = unaff_EBP;
  if (*(uint *)(param_1[0xf] + 4) < 5) {
    iRam00006fe1 = 0x20;
    uRam00006fdd = 0x7002c3;
    luaZ_openspace();
  }
  **(undefined1 **)param_1[0xf] = (char)*param_1;
  iVar9 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar9 + -1;
  iVar8 = 1;
  if (iVar9 == 0) {
    iRam00006fe1 = 0x7002f3;
    uVar5 = luaZ_fill();
  }
  else {
    pbVar3 = *(byte **)(param_1[0xe] + 4);
    uVar5 = (uint)*pbVar3;
    *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
  }
  *param_1 = uVar5;
  if (uVar5 != uVar7) {
    uRam00006ff9 = 6;
    iVar9 = iVar8;
    do {
      if (*(uint *)(param_1[0xf] + 4) < uRam00006ff9) {
        iRam00006fe1 = iVar9 + 0x20;
        uRam00006fdd = 0x70031b;
        luaZ_openspace();
      }
      uVar5 = *param_1;
      if (uVar5 == 0xffffffff) {
        *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 0;
        iRam00006fe1 = 0x11f;
LAB_00700671:
        iVar8 = iVar9 + 1;
        uRam00006ff9 = uRam00006ff9 + 1;
        uRam00006fdd = 0x700685;
        LuaLex_SyntaxError_EosOrField3c();
      }
      else {
        if (uVar5 == 10) {
          *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 0;
          iRam00006fe1 = 0x11e;
          goto LAB_00700671;
        }
        if (uVar5 == 0x5c) {
          iVar8 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar8 + -1;
          if (iVar8 == 0) {
            iRam00006fe1 = 0x70038e;
            uVar5 = luaZ_fill();
          }
          else {
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            uVar5 = (uint)*pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
          }
          *param_1 = uVar5;
          iVar8 = iVar9;
          switch(uVar5) {
          default:
            if (DAT_00831710 < 2) {
              uVar5 = (byte)PTR_DAT_0083171c[uVar5 * 2] & 4;
            }
            else {
              iRam00006fe1 = 4;
              uRam00006fd9 = 0x700559;
              uRam00006fdd = uVar5;
              uVar5 = Crt_IsCtypeMask();
            }
            if (uVar5 == 0) {
              *(char *)(iVar9 + *(int *)param_1[0xf]) = (char)*param_1;
              iVar8 = iVar9 + 1;
              uRam00006ff9 = uRam00006ff9 + 1;
              iVar4 = *(int *)param_1[0xe];
              *(int *)param_1[0xe] = iVar4 + -1;
              if (iVar4 == 0) goto LAB_007005a3;
              pbVar3 = *(byte **)(param_1[0xe] + 4);
              bVar2 = *pbVar3;
              *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
              *param_1 = (uint)bVar2;
            }
            else {
              iVar8 = 0;
              iRam00006ff5 = 0;
              do {
                iVar8 = (*param_1 - 0x30) + iVar8 * 10;
                iVar4 = *(int *)param_1[0xe];
                *(int *)param_1[0xe] = iVar4 + -1;
                if (iVar4 == 0) {
                  iRam00006fe1 = 0x7005df;
                  uVar7 = luaZ_fill();
                }
                else {
                  pbVar3 = *(byte **)(param_1[0xe] + 4);
                  uVar7 = (uint)*pbVar3;
                  *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
                }
                iRam00006ff5 = iRam00006ff5 + 1;
                *param_1 = uVar7;
                if (2 < iRam00006ff5) break;
                if (DAT_00831710 < 2) {
                  uVar7 = (byte)PTR_DAT_0083171c[uVar7 * 2] & 4;
                }
                else {
                  iRam00006fe1 = 4;
                  uRam00006fd9 = 0x7005fe;
                  uRam00006fdd = uVar7;
                  uVar7 = Crt_IsCtypeMask();
                }
              } while (uVar7 != 0);
              if (0xff < iVar8) {
                *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 0;
                iVar9 = iVar9 + 1;
                uRam00006ff9 = uRam00006ff9 + 1;
                iRam00006fe1 = 0x11e;
                uRam00006fdd = 0x70063e;
                LuaLex_SyntaxError_EosOrField3c();
              }
              *(char *)(iVar9 + *(int *)param_1[0xf]) = (char)iVar8;
              iVar8 = iVar9 + 1;
              uRam00006ff9 = uRam00006ff9 + 1;
              uVar7 = uRam00006ff1;
            }
            break;
          case 10:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 10;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iRam00006fe1 = 0x700543;
            luaX_inclinenumber();
            break;
          case 0x61:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 7;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) {
LAB_007005a3:
              iRam00006fe1 = 0x7005a8;
              uVar5 = luaZ_fill();
              *param_1 = uVar5;
              iVar8 = iVar9 + 1;
            }
            else {
              pbVar3 = *(byte **)(param_1[0xe] + 4);
              bVar2 = *pbVar3;
              *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
              *param_1 = (uint)bVar2;
            }
            break;
          case 0x62:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 8;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) goto LAB_007005a3;
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            bVar2 = *pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
            *param_1 = (uint)bVar2;
            break;
          case 0x66:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 0xc;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) goto LAB_007005a3;
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            bVar2 = *pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
            *param_1 = (uint)bVar2;
            break;
          case 0x6e:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 10;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) goto LAB_007005a3;
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            bVar2 = *pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
            *param_1 = (uint)bVar2;
            break;
          case 0x72:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 0xd;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) goto LAB_007005a3;
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            bVar2 = *pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
            *param_1 = (uint)bVar2;
            break;
          case 0x74:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 9;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) goto LAB_007005a3;
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            bVar2 = *pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
            *param_1 = (uint)bVar2;
            break;
          case 0x76:
            *(undefined1 *)(iVar9 + *(int *)param_1[0xf]) = 0xb;
            iVar8 = iVar9 + 1;
            uRam00006ff9 = uRam00006ff9 + 1;
            iVar4 = *(int *)param_1[0xe];
            *(int *)param_1[0xe] = iVar4 + -1;
            if (iVar4 == 0) goto LAB_007005a3;
            pbVar3 = *(byte **)(param_1[0xe] + 4);
            bVar2 = *pbVar3;
            *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
            *param_1 = (uint)bVar2;
            break;
          case 0xffffffff:
            break;
          }
        }
        else {
          *(char *)(iVar9 + *(int *)param_1[0xf]) = (char)*param_1;
          uRam00006ff9 = uRam00006ff9 + 1;
          iVar8 = *(int *)param_1[0xe];
          *(int *)param_1[0xe] = iVar8 + -1;
          if (iVar8 == 0) goto LAB_007005a3;
          pbVar3 = *(byte **)(param_1[0xe] + 4);
          bVar2 = *pbVar3;
          *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
          *param_1 = (uint)bVar2;
          iVar8 = iVar9 + 1;
        }
      }
      iVar9 = iVar8;
    } while (*param_1 != uVar7);
  }
  *(char *)(iVar8 + *(int *)param_1[0xf]) = (char)*param_1;
  iVar9 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar9 + -1;
  if (iVar9 == 0) {
    iRam00006fe1 = 0x7006ba;
    uVar7 = luaZ_fill();
  }
  else {
    pbVar3 = *(byte **)(param_1[0xe] + 4);
    uVar7 = (uint)*pbVar3;
    *(byte **)(param_1[0xe] + 4) = pbVar3 + 1;
  }
  *param_1 = uVar7;
  *(undefined1 *)(iVar8 + 1 + *(int *)param_1[0xf]) = 0;
  iRam00006fe1 = iVar8 + -1;
  uRam00006fdd = 0x7006d7;
  uVar6 = luaS_newlstr();
  *puRam00007005 = uVar6;
  return;
}

