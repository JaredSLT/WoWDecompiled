
void PetNameCache_LoadRecordsTail(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  uint *unaff_ESI;
  undefined4 *unaff_EDI;
  
  do {
    while ((uVar4 = unaff_ESI[0x20], (uVar4 & 1) == 0 && (uVar4 != 0))) {
      DBCache_StatsHash_UnlinkNode();
      DBCache_StatsHash_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar4,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
    }
    *(undefined1 *)((int)unaff_ESI + 0x85) = 0;
LAB_00566735:
    pcVar1 = (char *)(unaff_EBP + 0xf);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      return;
    }
    *(undefined1 *)(unaff_EBP + -1) = 0;
    CDataStore_ReadU32(unaff_EBP + -8);
    uVar4 = *(uint *)(unaff_EBP + -8);
    if ((int)uVar4 < 0) {
      uVar4 = uVar4 & 0x7fffffff;
      *(undefined1 *)(unaff_EBP + -1) = 1;
      *(uint *)(unaff_EBP + -8) = uVar4;
    }
    if (unaff_EDI[9] != 0xffffffff) {
      unaff_ESI = *(uint **)(unaff_EDI[7] + (unaff_EDI[9] & uVar4) * 0xc + 8);
      if ((((uint)unaff_ESI & 1) != 0) || (unaff_ESI == (uint *)0x0)) {
        unaff_ESI = (uint *)0x0;
      }
      while ((((uint)unaff_ESI & 1) == 0 && (unaff_ESI != (uint *)0x0))) {
        if (*unaff_ESI == uVar4) goto LAB_00566610;
        iVar3 = PetNameCache_LinkAtOffset(unaff_ESI);
        unaff_ESI = *(uint **)(iVar3 + 4);
      }
    }
    unaff_ESI = (uint *)0x0;
LAB_00566610:
    if (*(char *)(unaff_EBP + -1) != '\0') {
      if (unaff_ESI != (uint *)0x0) {
        *(undefined1 *)((int)unaff_ESI + 0x85) = 1;
        if (unaff_ESI[2] != 0) {
          PetNameCache_UnlinkHashNode();
          PetNameCache_UnlinkHashNode();
        }
        uVar4 = unaff_ESI[0x20];
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          uVar4 = 0;
        }
        while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
          uVar2 = *(uint *)(uVar4 + 4);
          (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),0);
          uVar4 = uVar2;
        }
        *(undefined1 *)((int)unaff_ESI + 0x85) = 0;
        if (unaff_ESI[2] != 0) {
          PetNameCache_UnlinkHashNode();
          PetNameCache_UnlinkHashNode();
        }
        (**(code **)*unaff_EDI)(unaff_ESI);
      }
      goto LAB_00566735;
    }
    if (unaff_ESI == (uint *)0x0) {
      unaff_ESI = (uint *)PetNameCache_HashInsertPast13(uVar4,0,0);
      *unaff_ESI = uVar4;
    }
    PetNameCache_ReadPacket(*(undefined4 *)(unaff_EBP + 8));
    *(undefined1 *)(unaff_ESI + 0x1d) = 1;
    unaff_ESI[0x1c] = *(uint *)(unaff_EBP + -8);
    *(undefined1 *)((int)unaff_ESI + 0x85) = 1;
    uVar4 = unaff_ESI[0x20];
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
      uVar2 = *(uint *)(uVar4 + 4);
      (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
      uVar4 = uVar2;
    }
  } while( true );
}

