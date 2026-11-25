
/* re-draw.md: introduced as the function */

undefined4 __fastcall M2_FixupMd20Header(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  piVar2 = param_3;
  if (param_3 < param_1) {
    return 0;
  }
  if ((int *)((int)param_1 + param_2) < param_3 + 0x55) {
    return 0;
  }
  if ((*param_3 == 0x3032444d) &&
     ((((param_3[1] == 0x100 || (param_3[1] == 0x101)) && (uVar1 = param_3[3], uVar1 <= param_2)) &&
      (param_3[2] + uVar1 <= param_2)))) {
    if (param_3[2] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = uVar1 + (int)param_1;
    }
    param_3[3] = iVar3;
    uVar1 = param_3[6];
    if ((uVar1 <= param_2) && (uVar1 + param_3[5] * 4 <= param_2)) {
      if (param_3[5] == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = uVar1 + (int)param_1;
      }
      param_3[6] = iVar3;
      uVar1 = param_3[8];
      if ((uVar1 <= param_2) && (param_3[7] * 0x44 + uVar1 <= param_2)) {
        if (param_3[7] == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = uVar1 + (int)param_1;
        }
        param_3[8] = iVar3;
        uVar1 = param_3[10];
        if ((uVar1 <= param_2) && (uVar1 + param_3[9] * 2 <= param_2)) {
          if (param_3[9] == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = uVar1 + (int)param_1;
          }
          param_3[10] = iVar3;
          uVar1 = param_3[0xc];
          if ((uVar1 <= param_2) && (uVar1 + param_3[0xb] * 4 <= param_2)) {
            if (param_3[0xb] == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = uVar1 + (int)param_1;
            }
            param_3[0xc] = iVar3;
            uVar1 = param_3[0xe];
            if ((uVar1 <= param_2) && (iVar3 = param_3[0xd], iVar3 * 0x6c + uVar1 <= param_2)) {
              if (iVar3 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = uVar1 + (int)param_1;
              }
              param_3[0xe] = iVar4;
              local_c = 0;
              if (iVar3 != 0) {
                local_8 = 0;
                do {
                  iVar3 = param_3[0xe] + local_8;
                  iVar4 = FixupOneSpan_Mul8_StoreParam3_1(iVar3 + 0x10);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = FixupOneSpan_Mul4_StoreParam3_1(iVar3 + 0x18);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = FixupOneSpan_Mul0xc_StoreParam3_1(iVar3 + 0x20);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = FixupOneSpan_Mul8_StoreParam3_1(iVar3 + 0x2c);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = FixupOneSpan_Mul4_StoreParam3_1(iVar3 + 0x34);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = RebaseSpan_CountTimes0x10(iVar3 + 0x3c);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = FixupOneSpan_Mul8_StoreParam3_1(iVar3 + 0x48);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar4 = FixupOneSpan_Mul4_StoreParam3_1(iVar3 + 0x50);
                  if (iVar4 == 0) goto LAB_0071d27d;
                  iVar3 = FixupOneSpan_Mul0xc_StoreParam3_1(iVar3 + 0x58);
                  if (iVar3 == 0) goto LAB_0071d27d;
                  local_c = local_c + 1;
                  local_8 = local_8 + 0x6c;
                } while (local_c < (uint)param_3[0xd]);
              }
              iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0xf);
              if (iVar3 != 0) {
                iVar3 = FixupOneSpan_Mul0x30_StoreParam3_1(param_3 + 0x11);
                if (iVar3 != 0) {
                  iVar3 = FixupRecords_Stride0x2c_Mul2Mul4Mul0x20(param_3 + 0x13);
                  if (iVar3 != 0) {
                    iVar3 = FixupRecords_Stride0x38_Mul0xcAt14(param_3 + 0x15);
                    if (iVar3 != 0) {
                      iVar3 = FixupSpan_OuterMul0x10_InnerUnscaled_StoreOff_c(param_3 + 0x17);
                      if (iVar3 != 0) {
                        iVar3 = FixupSpan_OuterMul0x1c_InnerMul8_4_2(param_3 + 0x19);
                        if (iVar3 != 0) {
                          iVar3 = FixupRecords_Step(param_3 + 0x1b);
                          if (iVar3 != 0) {
                            iVar3 = FixupRecords_Stride0x54_CountTimes0x10(param_3 + 0x1d);
                            if (iVar3 != 0) {
                              iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x1f);
                              if (iVar3 != 0) {
                                iVar3 = RebaseSpan_CountTimes4_Field0x21(param_3 + 0x21);
                                if (iVar3 != 0) {
                                  iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x23);
                                  if (iVar3 != 0) {
                                    iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x25);
                                    if (iVar3 != 0) {
                                      iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x27);
                                      if (iVar3 != 0) {
                                        iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x29);
                                        if (iVar3 != 0) {
                                          iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x2b);
                                          if (iVar3 != 0) {
                                            iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x3b);
                                            if (iVar3 != 0) {
                                              iVar3 = FixupOneSpan_Mul0xc_StoreParam3_1(param_3 + 0x3d);
                                              if (iVar3 != 0) {
                                                iVar3 = FixupOneSpan_Mul0xc_StoreParam3_1(param_3 + 0x3f);
                                                if (iVar3 != 0) {
                                                  iVar3 = RebaseRecords_Stride0x30_Spans8_4_Bytes(param_3 + 0x41);
                                                  if (iVar3 != 0) {
                                                    iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x43);
                                                    if (iVar3 != 0) {
                                                      iVar3 = RebaseRecords_Stride0x2c_Spans8_4(param_3 + 0x45);
                                                      if (iVar3 != 0) {
                                                        iVar3 = FixupRecords_Stride0xd4_CountTimes4(param_3 + 0x47);
                                                        if (iVar3 != 0) {
                                                          iVar3 = FixupRecords_Stride0x7c_CountTimes0x24(param_3 + 0x49);
                                                          if (iVar3 != 0) {
                                                            iVar3 = FixupOneSpan_Mul2_StoreParam3_1(param_3 + 0x4b);
                                                            if (iVar3 != 0) {
                                                              iVar3 = FixupRecords_Stride0xdc_CountTimes2(param_3 + 0x4d);
                                                              if (iVar3 != 0) {
                                                                iVar3 = FixupRecords_Stride0x1f8_CountTimes1(param_3 + 0x4f)
                                                                ;
                                                                param_3 = (int *)0x1;
                                                                if (iVar3 != 0) goto LAB_0071d284;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0071d27d:
  param_3 = (int *)0x0;
LAB_0071d284:
  if (piVar2[1] == 0x101) {
    FixupOneSpan_Mul2_StoreParam3_1(piVar2 + 0x51);
    FixupOneSpan_Mul2_StoreParam3_1(piVar2 + 0x53);
  }
  return param_3;
}

