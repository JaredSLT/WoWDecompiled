
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDeviceOpenGl_ApplyClientArrays(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x27dc) & 0x10) == 0) {
    if (((*(byte *)(param_1 + 0x27d8) & 0x10) != 0) || (*(char *)(param_1 + 0x39d8) == '\0'))
    goto LAB_0059c1ef;
    *(undefined1 *)(param_1 + 0x39d8) = 0;
    local_10 = *(uint *)(*(int *)(param_1 + 0x2824) + 0x18);
    local_28 = (float)(local_10 >> 0x10 & 0xff) * _DAT_00809ffc;
    local_24 = (float)(local_10 >> 8 & 0xff) * _DAT_00809ffc;
    local_20 = (float)(local_10 & 0xff) * _DAT_00809ffc;
  }
  else {
    if ((*(byte *)(param_1 + 0x27d8) & 0x10) != 0) goto LAB_0059c1ef;
    local_10 = *(uint *)(*(int *)(param_1 + 0x2824) + 0x18);
    local_28 = (float)(local_10 >> 0x10 & 0xff) * _DAT_00809ffc;
    local_24 = (float)(local_10 >> 8 & 0xff) * _DAT_00809ffc;
    local_20 = (float)(local_10 & 0xff) * _DAT_00809ffc;
  }
  local_10 = local_10 >> 0x18;
  local_1c = (float)local_10 * _DAT_00809ffc;
  glColor4fv(&local_28);
LAB_0059c1ef:
  if (*(int *)(param_1 + 0x27dc) != 0) {
    local_10 = 1;
    local_8 = 0;
    do {
      uVar1 = local_8;
      if ((*(uint *)(param_1 + 0x27dc) & local_10) == 0) goto switchD_0059c2c5_default;
      if ((*(uint *)(param_1 + 0x27d8) & local_10) == 0) {
        switch(local_8) {
        case 1:
          uVar5 = 0;
          iVar2 = 0x33;
          break;
        case 2:
          uVar5 = 0;
          iVar2 = 0x34;
          break;
        case 3:
          uVar5 = 0;
          iVar2 = 0x35;
          break;
        case 4:
          uVar5 = 0;
          iVar2 = 0x36;
          break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
          if (local_8 - 5 < *(uint *)(param_1 + 0x23c)) {
            CGxDeviceOpenGl_ApplyCachedState(2,local_8 - 5,0);
            uVar5 = 0;
            iVar2 = uVar1 + 0x32;
            break;
          }
        default:
          goto switchD_0059c2c5_default;
        }
        goto LAB_0059c58d;
      }
      local_c = *(int *)(param_1 + 0x27a4 + local_8 * 4);
      iVar2 = local_8 * 0x10 + 0x26d4 + param_1;
      iVar4 = *(int *)(local_c + 8);
      if (DAT_00c0f2bc == 0) {
LAB_0059c2ac:
        iVar4 = *(int *)(iVar4 + 0x14) + *(int *)(local_c + 0x18);
      }
      else {
        iVar3 = *(int *)(iVar4 + 8) * 3 + *(int *)(iVar4 + 0xc);
        if (*(int *)(param_1 + 0x3a58 + iVar3 * 4) == 0) {
          if (*(int *)(param_1 + 0x3a70 + iVar3 * 4) == 0) goto LAB_0059c2ac;
          CGxDeviceOpenGl_ApplyCachedState(0x4c,*(undefined4 *)(iVar4 + 0x14),0);
          iVar4 = *(int *)(local_c + 0x18);
        }
        else {
          (**(code **)(**(int **)(iVar4 + 0x14) + 8))(&local_14,local_18);
          CGxDeviceOpenGl_ApplyCachedState(0x4c,local_14,0);
          iVar4 = *(int *)(local_c + 0x18);
        }
      }
      switch(local_8) {
      case 0:
        iVar3 = *(int *)(iVar2 + 4) * 4;
        glVertexPointer(*(undefined4 *)(&DAT_00809a88 + iVar3),
                        *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                        *(int *)(iVar2 + 8) + iVar4);
        if (DAT_00c0f254 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f360)(0,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        goto switchD_0059c2c5_default;
      case 1:
        if (DAT_00c0f2c4 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f388)(1,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),1,*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        if (DAT_00c0f254 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f360)(1,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        uVar5 = 1;
        iVar2 = 0x33;
        break;
      case 2:
        if (DAT_00c0f2c4 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f388)(7,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),1,*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        if (DAT_00c0f254 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f360)(7,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        uVar5 = 1;
        iVar2 = 0x34;
        break;
      case 3:
        glNormalPointer(*(undefined4 *)(&DAT_00809a9c + *(int *)(iVar2 + 4) * 4),
                        *(undefined4 *)(iVar2 + 0xc),*(int *)(iVar2 + 8) + iVar4);
        if (DAT_00c0f254 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f360)(2,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        uVar5 = 1;
        iVar2 = 0x35;
        break;
      case 4:
        iVar3 = *(int *)(iVar2 + 4) * 4;
        glColorPointer(*(undefined4 *)(&DAT_00809a88 + iVar3),*(undefined4 *)(&DAT_00809a9c + iVar3)
                       ,*(undefined4 *)(iVar2 + 0xc),*(int *)(iVar2 + 8) + iVar4);
        if (DAT_00c0f254 != 0) {
          iVar3 = *(int *)(iVar2 + 4) * 4;
          (*DAT_00c0f360)(3,*(undefined4 *)(&DAT_00809a88 + iVar3),
                          *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                          *(int *)(iVar2 + 8) + iVar4);
        }
        uVar5 = 1;
        iVar2 = 0x36;
        break;
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        if (local_8 - 5 < *(uint *)(param_1 + 0x23c)) {
          CGxDeviceOpenGl_ApplyCachedState(2,local_8 - 5,0);
          iVar3 = *(int *)(iVar2 + 4) * 4;
          glTexCoordPointer(*(undefined4 *)(&DAT_00809a88 + iVar3),
                            *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                            *(int *)(iVar2 + 8) + iVar4);
          if (DAT_00c0f254 != 0) {
            iVar3 = *(int *)(iVar2 + 4) * 4;
            (*DAT_00c0f360)(local_8 + 3,*(undefined4 *)(&DAT_00809a88 + iVar3),
                            *(undefined4 *)(&DAT_00809a9c + iVar3),*(undefined4 *)(iVar2 + 0xc),
                            *(int *)(iVar2 + 8) + iVar4);
          }
          uVar5 = 1;
          iVar2 = local_8 + 0x32;
          break;
        }
      default:
        goto switchD_0059c2c5_default;
      }
LAB_0059c58d:
      CGxDeviceOpenGl_ApplyCachedState(iVar2,uVar5,0);
switchD_0059c2c5_default:
      local_8 = local_8 + 1;
      local_10 = local_10 << 1;
    } while (local_8 < 0xd);
    *(undefined4 *)(param_1 + 0x27dc) = 0;
  }
  return;
}

