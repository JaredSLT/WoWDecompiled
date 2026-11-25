
void CMap_LoadFlaggedAdtInRect(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  uVar5 = DAT_00c63274;
  if ((int)DAT_00c63274 <= DAT_00c6327c) {
    do {
      if ((int)DAT_00c63278 <= DAT_00c63280) {
        iVar3 = (uVar5 & 0xf) * 0x10;
        uVar6 = DAT_00c63278;
        do {
          iVar4 = ((int)uVar6 >> 4) + (uVar5 & 0xfffffff0) * 4;
          uVar1 = (&DAT_00c89f50)[iVar4 * 2];
          if ((uVar1 & 1) != 0) {
            iVar7 = (&DAT_00c96318)[iVar4];
            if (((((int)uVar6 < DAT_00c7b2ac) || (DAT_00c7b2b4 < (int)uVar6)) ||
                ((int)uVar5 < DAT_00c7b2a8)) || (DAT_00c7b2b0 < (int)uVar5)) {
              if (iVar7 == 0) {
                if ((uVar1 & 2) == 0) {
                  Map_LoadAdtTile();
                }
              }
              else {
                iVar4 = thunk_ServerLink_TruncTickOrTsc();
                if ((uint)(iVar4 - iVar2) < 5) {
                  iVar4 = *(int *)(iVar7 + 0x278 + ((uVar6 & 0xf) + iVar3) * 4);
                  goto joined_r0x006986dc;
                }
              }
            }
            else {
              if (iVar7 == 0) {
                if ((uVar1 & 2) == 0) {
                  Map_LoadAdtTile();
                }
                if ((&DAT_00c89f54)[iVar4 * 2] != 0) {
                  AsyncFileReadWait_LinkAndDrain();
                }
                iVar7 = (&DAT_00c96318)[iVar4];
              }
              iVar4 = *(int *)(iVar7 + 0x278 + (iVar3 + (uVar6 & 0xf)) * 4);
joined_r0x006986dc:
              if (iVar4 == 0) {
                CMap_LinkGridCellRecord(uVar5 & 0xf);
              }
            }
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 <= DAT_00c63280);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 <= DAT_00c6327c);
  }
  return;
}

