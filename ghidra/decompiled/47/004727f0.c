
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharSelect_ApplyGhostColors(void)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  if ((0x3dc < DAT_00c0d750) && (iVar2 = *(int *)(DAT_00c0d74c + 0xf74), iVar2 != 0)) {
    CharSelect_LinkM2FromC0d760(0x14);
    CharSelect_LinkM2FromC0d760(0x22);
    CharSelect_LinkM2FromC0d760(0x13);
    CharSelect_LinkM2FromC0d760(0x15);
    CharSelect_LinkM2FromC0d760(0x16);
    CharSelect_LinkM2FromC0d760(0x11);
    CharSelect_LinkM2FromC0d760(0x17);
    CharSelect_LinkM2FromC0d760(0x18);
    CharSelect_LinkM2FromC0d760(0x19);
    pfVar3 = (float *)(iVar2 + 0x4c);
    iVar2 = 4;
    do {
      if (pfVar3[-4] == 1.4013e-45) {
        uVar1 = TheTruncateItCalls();
        local_c = uVar1 & 0xff;
        local_18 = (float)(uVar1 >> 0x10 & 0xff) * _DAT_008026c8;
        local_14 = (float)(uVar1 >> 8 & 0xff) * _DAT_008026c8;
        local_10 = (float)local_c * _DAT_008026c8;
        Unit_C_StoreVisualColor184(&local_18);
      }
      else if (pfVar3[-4] == 1.96182e-44) {
        local_8 = *pfVar3;
        if (DAT_007ffd74 <= local_8) {
          if (_DAT_007ff9d8 < local_8) {
            local_8 = 1.0;
          }
          Unit_C_StoreModelField180(local_8);
        }
        else {
          local_8 = 0.0;
          Unit_C_StoreModelField180(0);
        }
      }
      pfVar3 = pfVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

