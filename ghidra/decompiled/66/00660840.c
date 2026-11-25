
void __fastcall PackZeroRuns_BeLen_Tags_ff_80_7f(undefined1 *param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar11 = param_3 + param_4;
  pbVar9 = param_1 + *param_2;
  if (param_1 + 4 < pbVar9) {
    *param_1 = (char)(param_4 >> 0x18);
    param_1[1] = (char)(param_4 >> 0x10);
    param_1[2] = (char)(param_4 >> 8);
    param_1[3] = (char)param_4;
    pbVar1 = param_1 + 4;
    pbVar7 = param_3;
    if (param_3 < pbVar11 + -0x20) {
      do {
        param_3 = (byte *)0x0;
        pbVar2 = pbVar7;
        for (pbVar8 = pbVar7; pbVar8 < pbVar11; pbVar8 = pbVar8 + 1) {
          if (*pbVar8 == 0) {
            param_3 = (byte *)((int)param_3 + 1);
          }
          else {
            if (0x1f < (int)param_3) break;
            param_3 = (byte *)0x0;
            pbVar2 = pbVar8 + 1;
          }
        }
        param_4 = (int)pbVar2 - (int)pbVar7;
        pbVar2 = pbVar1;
        iVar5 = (int)param_3;
        if (param_4 != 0) {
          for (; 0xbf < param_4; param_4 = param_4 - 0x9f) {
            if (pbVar9 <= pbVar2 + 0xa0) {
              return;
            }
            *pbVar1 = 0xff;
            pbVar8 = pbVar7;
            pbVar10 = pbVar1 + 1;
            for (iVar3 = 0x27; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
              pbVar8 = pbVar8 + 4;
              pbVar10 = pbVar10 + 4;
            }
            *(undefined2 *)pbVar10 = *(undefined2 *)pbVar8;
            pbVar1 = pbVar1 + 0xa0;
            pbVar7 = pbVar7 + 0x9f;
            pbVar10[2] = pbVar8[2];
            pbVar2 = pbVar2 + 0xa0;
          }
          pbVar8 = pbVar7;
          if (0x9f < param_4) {
            if (pbVar9 <= pbVar1 + 0x21) {
              return;
            }
            *pbVar1 = 0x80;
            pbVar2 = pbVar1 + 1;
            pbVar1 = pbVar1 + 0x21;
            pbVar8 = pbVar7 + 0x20;
            param_4 = param_4 - 0x20;
            for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
              pbVar7 = pbVar7 + 4;
              pbVar2 = pbVar2 + 4;
            }
          }
          if (param_4 < 0x20) {
            if (pbVar9 <= pbVar1 + 0x21) {
              return;
            }
            *pbVar1 = 0x80;
            pbVar7 = pbVar8;
            pbVar2 = pbVar1 + 1;
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
              pbVar7 = pbVar7 + 4;
              pbVar2 = pbVar2 + 4;
            }
            iVar5 = (int)param_3 + -0x20 + param_4;
            pbVar1 = pbVar1 + 0x21;
            pbVar2 = pbVar1;
            pbVar7 = pbVar8 + 0x20;
          }
          else {
            if (pbVar9 <= pbVar1 + param_4 + 1) {
              return;
            }
            *pbVar1 = (char)param_4 - 0x20U | 0x80;
            pbVar7 = pbVar8;
            pbVar2 = pbVar1 + 1;
            for (uVar4 = param_4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
              pbVar7 = pbVar7 + 4;
              pbVar2 = pbVar2 + 4;
            }
            for (uVar4 = param_4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *pbVar2 = *pbVar7;
              pbVar7 = pbVar7 + 1;
              pbVar2 = pbVar2 + 1;
            }
            pbVar1 = pbVar1 + 1 + param_4;
            pbVar2 = pbVar1;
            pbVar7 = pbVar8 + param_4;
          }
        }
        for (; param_3 = pbVar7, 0xbf < iVar5; iVar5 = iVar5 + -0x9f) {
          if (pbVar9 <= pbVar2 + 1) {
            return;
          }
          *pbVar1 = 0x7f;
          pbVar1 = pbVar1 + 1;
          pbVar2 = pbVar2 + 1;
          pbVar7 = param_3 + 0x9f;
        }
        pbVar7 = pbVar1;
        if (0x9f < iVar5) {
          pbVar7 = pbVar1 + 1;
          if (pbVar9 <= pbVar7) {
            return;
          }
          *pbVar1 = 0;
          param_3 = param_3 + 0x20;
          iVar5 = iVar5 + -0x20;
        }
        pbVar1 = pbVar7;
        if (0x1f < iVar5) {
          pbVar1 = pbVar7 + 1;
          if (pbVar9 <= pbVar1) {
            return;
          }
          *pbVar7 = (char)iVar5 - 0x20;
          param_3 = param_3 + iVar5;
        }
        pbVar7 = param_3;
      } while (param_3 < pbVar11 + -0x20);
    }
    pbVar7 = pbVar1;
    pbVar2 = param_3;
    if (param_3 < pbVar11) {
      do {
        pbVar7 = pbVar2 + 1;
        if (*pbVar2 != 0) {
          uVar4 = (int)pbVar11 - (int)param_3;
          if (pbVar9 <= pbVar1 + uVar4 + 1) {
            return;
          }
          *pbVar1 = 0x80;
          pbVar11 = pbVar1 + 1;
          for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pbVar11 = *(undefined4 *)param_3;
            param_3 = param_3 + 4;
            pbVar11 = pbVar11 + 4;
          }
          for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar11 = *param_3;
            param_3 = param_3 + 1;
            pbVar11 = pbVar11 + 1;
          }
          *param_2 = (int)(pbVar1 + 1 + (uVar4 - (int)param_1));
          return;
        }
        pbVar2 = pbVar7;
      } while (pbVar7 < pbVar11);
      pbVar7 = pbVar1 + 1;
      if (pbVar9 <= pbVar7) {
        return;
      }
      *pbVar1 = 0;
    }
    *param_2 = (int)pbVar7 - (int)param_1;
  }
  return;
}

