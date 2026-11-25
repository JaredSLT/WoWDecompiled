
void __fastcall
Bitmap_OrShiftedBitsIntoRows(int *param_1,byte *param_2,int param_3,char param_4,uint param_5,int param_6,
            undefined3 param_7)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  int local_18;
  uint local_a;
  
  iVar1 = param_1[2];
  iVar7 = param_1[3];
  if (iVar1 < 0) {
    iVar7 = iVar7 - (*param_1 + -1) * iVar1;
  }
  local_18 = *param_1;
  pbVar8 = (byte *)(((int)param_5 >> 3) + iVar7 + iVar1 * param_6);
  uVar10 = 0;
  local_a = 0;
  param_6._3_1_ = 0;
  if (0 < local_18) {
    bVar3 = (byte)param_5 & 7;
    bVar4 = 8 - bVar3;
    do {
      pbVar5 = pbVar8;
      iVar7 = param_3;
      if (7 < param_3) {
        iVar2 = param_3 + -8;
        do {
          iVar7 = iVar2;
          if (param_6._3_1_ < 8) {
            uVar10 = uVar10 | CONCAT22((short)((uint3)param_7 >> 8),(ushort)*param_2) <<
                              (8 - param_6._3_1_ & 0x1f);
            param_2 = param_2 + 1;
            param_6._3_1_ = param_6._3_1_ + 8;
            local_a = uVar10;
          }
          bVar6 = (byte)(uVar10 >> 8);
          if ((param_5 & 7) == 0) {
            *pbVar5 = *pbVar5 | bVar6;
          }
          else {
            *pbVar5 = *pbVar5 | bVar6 >> bVar3;
            pbVar5[1] = pbVar5[1] | bVar6 << (bVar4 & 0x1f);
            uVar10 = local_a;
          }
          uVar10 = (uVar10 & 0xff) << 8;
          param_6._3_1_ = param_6._3_1_ - 8;
          pbVar5 = pbVar5 + 1;
          iVar2 = iVar7 + -8;
          local_a = uVar10;
        } while (-1 < iVar7 + -8);
      }
      if (0 < iVar7) {
        if ((int)(uint)param_6._3_1_ < iVar7) {
          uVar10 = uVar10 | (uint)*param_2 << (8 - param_6._3_1_ & 0x1f);
          param_2 = param_2 + 1;
          param_6._3_1_ = param_6._3_1_ + 8;
          local_a = uVar10;
        }
        bVar6 = (byte)iVar7;
        bVar9 = ~(byte)(0xff >> (bVar6 & 0x1f)) & (byte)(uVar10 >> 8);
        *pbVar5 = *pbVar5 | bVar9 >> bVar3;
        if ((int)(uint)bVar4 < iVar7) {
          pbVar5[1] = pbVar5[1] | bVar9 << (bVar4 & 0x1f);
        }
        uVar10 = local_a << (bVar6 & 0x1f);
        param_6._3_1_ = param_6._3_1_ - bVar6;
        local_a = uVar10;
      }
      if (param_4 != '\0') {
        uVar10 = 0;
        param_6._3_1_ = 0;
        local_a = 0;
      }
      pbVar8 = pbVar8 + iVar1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}

