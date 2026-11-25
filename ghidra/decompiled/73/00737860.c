
void __fastcall BZ2_bzDecompress_UnRleToOutput(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte local_1a;
  uint local_18;
  byte *local_14;
  int local_8;
  
  if ((char)param_1[4] == '\0') {
    local_14 = *(byte **)(*param_1 + 0x10);
    local_18 = param_1[0x318];
    local_1a = *(byte *)(param_1 + 2);
    iVar5 = param_1[3];
    iVar13 = param_1[0x110];
    iVar2 = *(int *)(*param_1 + 0x14);
    iVar4 = param_1[0x313];
    iVar8 = param_1[0x3e90] + 1;
    uVar6 = param_1[0xe];
    uVar9 = param_1[0xf];
    iVar10 = iVar2;
    local_8 = iVar2;
LAB_00737b41:
    uVar7 = uVar9;
    iVar12 = iVar13;
    if (iVar5 < 1) goto LAB_00737b92;
    while( true ) {
      iVar11 = 0;
      if (iVar10 == 0) goto LAB_00737c8b;
      if (iVar5 == 1) break;
      *local_14 = local_1a;
      local_18 = *(uint *)(&DAT_008750e8 + (local_18 >> 0x18 ^ (uint)local_1a) * 4) ^ local_18 << 8;
      iVar5 = iVar5 + -1;
      local_14 = local_14 + 1;
      iVar10 = local_8 + -1;
      local_8 = iVar10;
    }
LAB_00737bbe:
    if (iVar10 == 0) {
      iVar5 = 1;
      iVar11 = 0;
      goto LAB_00737c8b;
    }
    *local_14 = local_1a;
    local_18 = *(uint *)(&DAT_008750e8 + (local_18 >> 0x18 ^ (uint)local_1a) * 4) ^ local_18 << 8;
    local_14 = local_14 + 1;
    iVar10 = iVar10 + -1;
    uVar7 = uVar9;
    iVar12 = iVar13;
    local_8 = iVar10;
LAB_00737b92:
    if (iVar12 != iVar8) {
      uVar6 = *(uint *)(iVar4 + uVar6 * 4);
      uVar9 = uVar6 & 0xff;
      uVar6 = uVar6 >> 8;
      iVar13 = iVar12 + 1;
      local_1a = (byte)uVar7;
      if ((uVar9 != uVar7) || (uVar9 = uVar7, iVar13 == iVar8)) goto LAB_00737bbe;
      uVar3 = *(uint *)(iVar4 + uVar6 * 4);
      uVar6 = uVar3 >> 8;
      iVar13 = iVar12 + 2;
      iVar5 = 2;
      if ((iVar13 != iVar8) && (uVar9 = uVar3 & 0xff, uVar9 == uVar7)) {
        uVar3 = *(uint *)(iVar4 + uVar6 * 4);
        uVar6 = uVar3 >> 8;
        iVar13 = iVar12 + 3;
        iVar5 = 3;
        uVar9 = uVar7;
        if ((iVar13 != iVar8) && (uVar9 = uVar3 & 0xff, uVar9 == uVar7)) {
          uVar7 = *(uint *)(iVar4 + uVar6 * 4);
          uVar6 = *(uint *)(iVar4 + (uVar7 >> 8) * 4);
          uVar9 = uVar6 & 0xff;
          iVar5 = (uVar7 & 0xff) + 4;
          uVar6 = uVar6 >> 8;
          iVar13 = iVar12 + 5;
        }
      }
      goto LAB_00737b41;
    }
    iVar5 = 0;
    uVar9 = uVar7;
    iVar11 = iVar10;
    iVar13 = iVar12;
LAB_00737c8b:
    uVar7 = *(uint *)(*param_1 + 0x18);
    *(uint *)(*param_1 + 0x18) = (uVar7 - iVar11) + iVar2;
    if (*(uint *)(*param_1 + 0x18) < uVar7) {
      piVar1 = (int *)(*param_1 + 0x1c);
      *piVar1 = *piVar1 + 1;
    }
    param_1[0xf] = uVar9;
    param_1[0x318] = local_18;
    param_1[0xe] = uVar6;
    param_1[0x313] = iVar4;
    *(byte *)(param_1 + 2) = local_1a;
    param_1[3] = iVar5;
    param_1[0x110] = iVar13;
    *(byte **)(*param_1 + 0x10) = local_14;
    *(int *)(*param_1 + 0x14) = local_8;
  }
  else {
    while (*(int *)(*param_1 + 0x14) != 0) {
      if (param_1[3] == 0) {
        iVar13 = param_1[0x110];
        iVar5 = param_1[0x3e90] + 1;
        if (iVar13 == iVar5) {
          return;
        }
        iVar2 = param_1[0x313];
        *(char *)(param_1 + 2) = (char)param_1[0xf];
        param_1[3] = 1;
        uVar6 = *(uint *)(iVar2 + param_1[0xe] * 4);
        param_1[0xe] = uVar6;
        param_1[0xe] = uVar6 >> 8;
        if (param_1[5] == 0) {
          iVar4 = param_1[6] + 1;
          param_1[5] = (&DAT_00875508)[param_1[6]];
          param_1[6] = iVar4;
          if (iVar4 == 0x200) {
            param_1[6] = 0;
          }
        }
        iVar4 = param_1[5] + -1;
        param_1[5] = iVar4;
        param_1[0x110] = iVar13 + 1;
        if (iVar13 + 1 != iVar5) {
          uVar6 = (uint)(byte)((byte)uVar6 ^ iVar4 == 1);
          if (uVar6 == param_1[0xf]) {
            param_1[3] = 2;
            uVar6 = *(uint *)(iVar2 + param_1[0xe] * 4);
            param_1[0xe] = uVar6;
            param_1[0xe] = uVar6 >> 8;
            if (iVar4 == 0) {
              iVar4 = param_1[6] + 1;
              param_1[5] = (&DAT_00875508)[param_1[6]];
              param_1[6] = iVar4;
              if (iVar4 == 0x200) {
                param_1[6] = 0;
              }
            }
            iVar4 = param_1[5] + -1;
            param_1[5] = iVar4;
            param_1[0x110] = iVar13 + 2;
            if (iVar13 + 2 != iVar5) {
              uVar6 = (uint)(byte)((byte)uVar6 ^ iVar4 == 1);
              if (uVar6 == param_1[0xf]) {
                param_1[3] = 3;
                uVar6 = *(uint *)(iVar2 + param_1[0xe] * 4);
                param_1[0xe] = uVar6;
                param_1[0xe] = uVar6 >> 8;
                if (iVar4 == 0) {
                  iVar4 = param_1[6] + 1;
                  param_1[5] = (&DAT_00875508)[param_1[6]];
                  param_1[6] = iVar4;
                  if (iVar4 == 0x200) {
                    param_1[6] = 0;
                  }
                }
                iVar4 = param_1[5] + -1;
                param_1[5] = iVar4;
                param_1[0x110] = iVar13 + 3;
                if (iVar13 + 3 != iVar5) {
                  uVar6 = (uint)(byte)((byte)uVar6 ^ iVar4 == 1);
                  if (uVar6 == param_1[0xf]) {
                    uVar6 = *(uint *)(iVar2 + param_1[0xe] * 4);
                    param_1[0xe] = uVar6;
                    param_1[0xe] = uVar6 >> 8;
                    if (iVar4 == 0) {
                      iVar5 = param_1[6] + 1;
                      param_1[5] = (&DAT_00875508)[param_1[6]];
                      param_1[6] = iVar5;
                      if (iVar5 == 0x200) {
                        param_1[6] = 0;
                      }
                    }
                    iVar5 = param_1[5] + -1;
                    param_1[5] = iVar5;
                    param_1[3] = ((uint)(iVar5 == 1) ^ uVar6 & 0xff) + 4;
                    param_1[0x110] = iVar13 + 4;
                    uVar6 = *(uint *)(iVar2 + param_1[0xe] * 4);
                    param_1[0xe] = uVar6;
                    param_1[0xf] = uVar6 & 0xff;
                    param_1[0xe] = (uint)param_1[0xe] >> 8;
                    if (iVar5 == 0) {
                      iVar5 = param_1[6] + 1;
                      param_1[5] = (&DAT_00875508)[param_1[6]];
                      param_1[6] = iVar5;
                      if (iVar5 == 0x200) {
                        param_1[6] = 0;
                      }
                    }
                    iVar5 = param_1[5];
                    param_1[5] = iVar5 + -1;
                    param_1[0xf] = param_1[0xf] ^ (uint)(iVar5 + -1 == 1);
                    param_1[0x110] = iVar13 + 5;
                  }
                  else {
                    param_1[0xf] = uVar6;
                  }
                }
              }
              else {
                param_1[0xf] = uVar6;
              }
            }
          }
          else {
            param_1[0xf] = uVar6;
          }
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x10) = (char)param_1[2];
        param_1[0x318] =
             *(uint *)(&DAT_008750e8 +
                      (uint)(*(byte *)((int)param_1 + 0xc63) ^ *(byte *)(param_1 + 2)) * 4) ^
             param_1[0x318] << 8;
        param_1[3] = param_1[3] + -1;
        *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + 1;
        *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + -1;
        *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
        if (*(int *)(*param_1 + 0x18) == 0) {
          piVar1 = (int *)(*param_1 + 0x1c);
          *piVar1 = *piVar1 + 1;
        }
      }
    }
  }
  return;
}

