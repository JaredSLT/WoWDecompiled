
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

int __fastcall pcre_match_MaxTypeOpcode5(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar8;
  
  iVar5 = *(int *)(unaff_ESI + 0x28);
  *(byte **)(unaff_EBP + 0x18) = unaff_EBX;
  if (iVar5 != 0) {
    switch(*(undefined4 *)(unaff_EBP + -0x10)) {
    case 5:
      *(int *)(unaff_EBP + -4) = param_2;
      if (param_2 < in_EAX) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
        do {
          *(undefined4 *)(unaff_EBP + -0x20) = 1;
          if (*(byte **)(unaff_EBP + -0x24) <= unaff_EBX) break;
          uVar7 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar4 = (uint)(byte)(&DAT_00812600)[uVar7 & 0x3f];
            iVar8 = uVar4 * 6;
            uVar7 = (*(uint *)(&DAT_008125e8 + uVar4 * 4) & uVar7) << ((byte)iVar8 & 0x1f);
            *(uint *)(unaff_EBP + -0x1c) = uVar4;
            iVar6 = 1;
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                iVar8 = iVar8 + -6;
                uVar7 = *(uint *)(unaff_EBP + -0x14) |
                        (unaff_EBX[iVar6] & 0x3f) << ((byte)iVar8 & 0x1f);
                iVar5 = *(int *)(unaff_EBP + -0x1c);
                iVar6 = iVar6 + 1;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (iVar6 <= iVar5);
            }
            unaff_ESI = *(int *)(unaff_EBP + 0xc);
            in_EAX = *(int *)(unaff_EBP + -0xc);
            *(int *)(unaff_EBP + -0x20) = iVar5 + 1;
          }
          if (((int)uVar7 < 0x100) && ((*(byte *)(uVar7 + *(int *)(unaff_ESI + 0x18)) & 4) != 0))
          break;
          unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x20);
          iVar5 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar5;
        } while (iVar5 < in_EAX);
      }
      break;
    case 6:
      *(int *)(unaff_EBP + -4) = param_2;
      if (param_2 < in_EAX) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
        while (*(undefined4 *)(unaff_EBP + -0x20) = 1, unaff_EBX < *(byte **)(unaff_EBP + -0x24)) {
          uVar7 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar4 = (uint)(byte)(&DAT_00812600)[uVar7 & 0x3f];
            iVar8 = uVar4 * 6;
            uVar7 = (*(uint *)(&DAT_008125e8 + uVar4 * 4) & uVar7) << ((byte)iVar8 & 0x1f);
            *(uint *)(unaff_EBP + -0x1c) = uVar4;
            iVar6 = 1;
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                iVar8 = iVar8 + -6;
                uVar7 = *(uint *)(unaff_EBP + -0x14) |
                        (unaff_EBX[iVar6] & 0x3f) << ((byte)iVar8 & 0x1f);
                iVar5 = *(int *)(unaff_EBP + -0x1c);
                iVar6 = iVar6 + 1;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (iVar6 <= iVar5);
            }
            unaff_ESI = *(int *)(unaff_EBP + 0xc);
            in_EAX = *(int *)(unaff_EBP + -0xc);
            *(int *)(unaff_EBP + -0x20) = iVar5 + 1;
          }
          if ((0xff < (int)uVar7) || ((*(byte *)(uVar7 + *(int *)(unaff_ESI + 0x18)) & 4) == 0))
          break;
          unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x20);
          iVar5 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar5;
          if (in_EAX <= iVar5) break;
        }
      }
      break;
    case 7:
      *(int *)(unaff_EBP + -4) = param_2;
      if (param_2 < in_EAX) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
        do {
          *(undefined4 *)(unaff_EBP + -0x20) = 1;
          if (*(byte **)(unaff_EBP + -0x24) <= unaff_EBX) break;
          uVar7 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar4 = (uint)(byte)(&DAT_00812600)[uVar7 & 0x3f];
            iVar8 = uVar4 * 6;
            uVar7 = (*(uint *)(&DAT_008125e8 + uVar4 * 4) & uVar7) << ((byte)iVar8 & 0x1f);
            *(uint *)(unaff_EBP + -0x1c) = uVar4;
            iVar6 = 1;
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                iVar8 = iVar8 + -6;
                uVar7 = *(uint *)(unaff_EBP + -0x14) |
                        (unaff_EBX[iVar6] & 0x3f) << ((byte)iVar8 & 0x1f);
                iVar5 = *(int *)(unaff_EBP + -0x1c);
                iVar6 = iVar6 + 1;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (iVar6 <= iVar5);
            }
            unaff_ESI = *(int *)(unaff_EBP + 0xc);
            in_EAX = *(int *)(unaff_EBP + -0xc);
            *(int *)(unaff_EBP + -0x20) = iVar5 + 1;
          }
          if (((int)uVar7 < 0x100) && ((*(byte *)(uVar7 + *(int *)(unaff_ESI + 0x18)) & 1) != 0))
          break;
          unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x20);
          iVar5 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar5;
        } while (iVar5 < in_EAX);
      }
      break;
    case 8:
      *(int *)(unaff_EBP + -4) = param_2;
      if (param_2 < in_EAX) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
        while (*(undefined4 *)(unaff_EBP + -0x20) = 1, unaff_EBX < *(byte **)(unaff_EBP + -0x24)) {
          uVar7 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar4 = (uint)(byte)(&DAT_00812600)[uVar7 & 0x3f];
            iVar8 = uVar4 * 6;
            uVar7 = (*(uint *)(&DAT_008125e8 + uVar4 * 4) & uVar7) << ((byte)iVar8 & 0x1f);
            *(uint *)(unaff_EBP + -0x1c) = uVar4;
            iVar6 = 1;
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                iVar8 = iVar8 + -6;
                uVar7 = *(uint *)(unaff_EBP + -0x14) |
                        (unaff_EBX[iVar6] & 0x3f) << ((byte)iVar8 & 0x1f);
                iVar5 = *(int *)(unaff_EBP + -0x1c);
                iVar6 = iVar6 + 1;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (iVar6 <= iVar5);
            }
            unaff_ESI = *(int *)(unaff_EBP + 0xc);
            in_EAX = *(int *)(unaff_EBP + -0xc);
            *(int *)(unaff_EBP + -0x20) = iVar5 + 1;
          }
          if ((0xff < (int)uVar7) || ((*(byte *)(uVar7 + *(int *)(unaff_ESI + 0x18)) & 1) == 0))
          break;
          unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x20);
          iVar5 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar5;
          if (in_EAX <= iVar5) break;
        }
      }
      break;
    case 9:
      *(int *)(unaff_EBP + -4) = param_2;
      if (param_2 < in_EAX) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
        do {
          *(undefined4 *)(unaff_EBP + -0x20) = 1;
          if (*(byte **)(unaff_EBP + -0x24) <= unaff_EBX) break;
          uVar7 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar4 = (uint)(byte)(&DAT_00812600)[uVar7 & 0x3f];
            iVar8 = uVar4 * 6;
            uVar7 = (*(uint *)(&DAT_008125e8 + uVar4 * 4) & uVar7) << ((byte)iVar8 & 0x1f);
            *(uint *)(unaff_EBP + -0x1c) = uVar4;
            iVar6 = 1;
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                iVar8 = iVar8 + -6;
                uVar7 = *(uint *)(unaff_EBP + -0x14) |
                        (unaff_EBX[iVar6] & 0x3f) << ((byte)iVar8 & 0x1f);
                iVar5 = *(int *)(unaff_EBP + -0x1c);
                iVar6 = iVar6 + 1;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (iVar6 <= iVar5);
            }
            unaff_ESI = *(int *)(unaff_EBP + 0xc);
            in_EAX = *(int *)(unaff_EBP + -0xc);
            *(int *)(unaff_EBP + -0x20) = iVar5 + 1;
          }
          if (((int)uVar7 < 0x100) && ((*(byte *)(uVar7 + *(int *)(unaff_ESI + 0x18)) & 0x10) != 0))
          break;
          unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x20);
          iVar5 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar5;
        } while (iVar5 < in_EAX);
      }
      break;
    case 10:
      *(int *)(unaff_EBP + -4) = param_2;
      if (param_2 < in_EAX) {
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_ESI + 0x44);
        while (*(undefined4 *)(unaff_EBP + -0x20) = 1, unaff_EBX < *(byte **)(unaff_EBP + -0x24)) {
          uVar7 = (uint)*unaff_EBX;
          if ((*unaff_EBX & 0xc0) == 0xc0) {
            uVar4 = (uint)(byte)(&DAT_00812600)[uVar7 & 0x3f];
            iVar5 = uVar4 * 6;
            uVar7 = (*(uint *)(&DAT_008125e8 + uVar4 * 4) & uVar7) << ((byte)iVar5 & 0x1f);
            iVar6 = 1;
            *(uint *)(unaff_EBP + -0x14) = uVar7;
            if (uVar4 != 0) {
              do {
                iVar5 = iVar5 + -6;
                uVar7 = *(uint *)(unaff_EBP + -0x14) |
                        (unaff_EBX[iVar6] & 0x3f) << ((byte)iVar5 & 0x1f);
                iVar6 = iVar6 + 1;
                *(uint *)(unaff_EBP + -0x14) = uVar7;
              } while (iVar6 <= (int)uVar4);
            }
            unaff_ESI = *(int *)(unaff_EBP + 0xc);
            *(uint *)(unaff_EBP + -0x20) = uVar4 + 1;
            in_EAX = *(int *)(unaff_EBP + -0xc);
          }
          if ((0xff < (int)uVar7) || ((*(byte *)(uVar7 + *(int *)(unaff_ESI + 0x18)) & 0x10) == 0))
          break;
          unaff_EBX = unaff_EBX + *(int *)(unaff_EBP + -0x20);
          iVar5 = *(int *)(unaff_EBP + -4) + 1;
          *(int *)(unaff_EBP + -4) = iVar5;
          if (in_EAX <= iVar5) break;
        }
      }
      break;
    case 0xb:
      if (in_EAX < 0x7fffffff) {
        if ((*(byte *)(unaff_EBP + 0x10) & 4) == 0) {
          *(int *)(unaff_EBP + -4) = param_2;
          if (param_2 < in_EAX) {
            pbVar1 = *(byte **)(unaff_ESI + 0x44);
            do {
              if ((pbVar1 <= unaff_EBX) || (*unaff_EBX == 10)) break;
              do {
                unaff_EBX = unaff_EBX + 1;
                if (pbVar1 <= unaff_EBX) break;
              } while ((*unaff_EBX & 0xc0) == 0x80);
              iVar5 = *(int *)(unaff_EBP + -4) + 1;
              *(int *)(unaff_EBP + -4) = iVar5;
            } while (iVar5 < in_EAX);
          }
        }
        else if (param_2 < in_EAX) {
          param_2 = in_EAX - param_2;
joined_r0x007279f3:
          do {
            unaff_EBX = unaff_EBX + 1;
            if (unaff_EBX < *(byte **)(unaff_ESI + 0x44)) {
              if ((*unaff_EBX & 0xc0) == 0x80) goto joined_r0x007279f3;
            }
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        break;
      }
      if ((*(byte *)(unaff_EBP + 0x10) & 4) == 0) {
        if (param_2 < in_EAX) {
          do {
            if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) || (*unaff_EBX == 10)) break;
            unaff_EBX = unaff_EBX + 1;
            param_2 = param_2 + 1;
          } while (param_2 < in_EAX);
        }
        break;
      }
    case 0xc:
      iVar6 = *(int *)(unaff_ESI + 0x44) - (int)unaff_EBX;
      iVar5 = in_EAX - param_2;
      if (iVar6 < in_EAX - param_2) {
        iVar5 = iVar6;
      }
      unaff_EBX = unaff_EBX + iVar5;
      break;
    default:
      goto switchD_00726298_default;
    }
    iVar5 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    if (iVar5 != 0) {
      return iVar5;
    }
    do {
      if (unaff_EBX == *(byte **)(unaff_EBP + 0x18)) {
        return 0;
      }
      bVar2 = unaff_EBX[-1];
      unaff_EBX = unaff_EBX + -1;
      while ((bVar2 & 0xc0) == 0x80) {
        pbVar1 = unaff_EBX + -1;
        unaff_EBX = unaff_EBX + -1;
        bVar2 = *pbVar1;
      }
      iVar5 = pcre_match(*(undefined4 *)(unaff_EBP + 8),unaff_ESI,
                           *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),0);
    } while (iVar5 == 0);
    return iVar5;
  }
  switch(*(undefined4 *)(unaff_EBP + -0x10)) {
  case 5:
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         ((*(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x18)) & 4) != 0)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 6:
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         ((*(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x18)) & 4) == 0)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 7:
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         ((*(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x18)) & 1) != 0)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 8:
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         ((*(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x18)) & 1) == 0)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 9:
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         ((*(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x18)) & 0x10) != 0)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 10:
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) ||
         ((*(byte *)((uint)*unaff_EBX + *(int *)(unaff_ESI + 0x18)) & 0x10) == 0)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 0xb:
    if ((*(byte *)(unaff_EBP + 0x10) & 4) != 0) goto switchD_00727f15_caseD_c;
    if (in_EAX <= param_2) goto LAB_00728050;
    do {
      if ((*(byte **)(unaff_ESI + 0x44) <= unaff_EBX) || (*unaff_EBX == 10)) break;
      unaff_EBX = unaff_EBX + 1;
      param_2 = param_2 + 1;
    } while (param_2 < in_EAX);
    break;
  case 0xc:
switchD_00727f15_caseD_c:
    iVar6 = *(int *)(unaff_ESI + 0x44) - (int)unaff_EBX;
    iVar5 = in_EAX - param_2;
    if (iVar6 < in_EAX - param_2) {
      iVar5 = iVar6;
    }
    unaff_EBX = unaff_EBX + iVar5;
    break;
  default:
switchD_00726298_default:
    return -0xe;
  }
  if (unaff_EBX < *(byte **)(unaff_EBP + 0x18)) {
    return 0;
  }
LAB_00728050:
  uVar3 = *(undefined4 *)(unaff_EBP + 8);
  do {
    iVar5 = pcre_match(uVar3,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x14),0);
    unaff_EBX = unaff_EBX + -1;
    if (iVar5 != 0) {
      return iVar5;
    }
  } while (*(byte **)(unaff_EBP + 0x18) <= unaff_EBX);
  return 0;
}

