
void SHEATHSOUNDHASH_FillRowsFromC0d978(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  uVar1 = DAT_00c0da98 + 1;
  if (DAT_00c0d978 != 0) {
    iVar5 = DAT_00c0d978 * 0x1c;
    iVar2 = DAT_00c0d978;
    do {
      iVar2 = iVar2 + -1;
      iVar5 = iVar5 + -0x1c;
      if ((iVar2 < 0) || (DAT_00c0d978 <= iVar2)) {
        local_8 = 0;
      }
      else {
        local_8 = iVar5 + DAT_00c0d974;
      }
      uVar4 = *(uint *)(local_8 + 4);
      if (DAT_00b06204 != 0xffffffff) {
        puVar6 = *(uint **)(DAT_00b061fc + (DAT_00b06204 & uVar4) * 0xc + 8);
        if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
          puVar6 = (uint *)0x0;
        }
        while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
          if (*puVar6 == uVar4) goto LAB_0045c5e9;
          iVar3 = SHEATHSOUNDHASH_NodeAtOffsetOrSentinel(puVar6);
          puVar6 = *(uint **)(iVar3 + 4);
        }
      }
      puVar6 = (uint *)SHEATHSOUNDHASH_InsertOrRehashPast13(uVar4,0,0);
      *puVar6 = uVar4;
      *(undefined1 *)(puVar6 + 5) = DAT_00b06c4c;
      if (uVar1 != puVar6[7]) {
        if (uVar1 == 0) {
          I_Buffer_DeletingDtor(0);
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[8] = 0;
        }
        else {
          PtrVec_I_SetCapExact(uVar1);
          puVar6[7] = uVar1;
        }
      }
      if (uVar1 != puVar6[10]) {
        if (uVar1 == 0) {
          I_Buffer_DeletingDtor(0);
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0xb] = 0;
        }
        else {
          PtrVec_I_SetCapExact(uVar1);
          puVar6[10] = uVar1;
        }
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          *(undefined4 *)(puVar6[8] + uVar4 * 4) = 0;
          *(undefined4 *)(puVar6[0xb] + uVar4 * 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
LAB_0045c5e9:
      if (*(int *)(local_8 + 0x10) == 0) {
        uVar4 = 0;
        if (uVar1 != 0) {
          do {
            *(undefined4 *)(puVar6[8] + uVar4 * 4) = *(undefined4 *)(local_8 + 0x14);
            *(undefined4 *)(puVar6[0xb] + uVar4 * 4) = *(undefined4 *)(local_8 + 0x18);
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar1);
        }
      }
      else if (*(uint *)(local_8 + 0xc) < uVar1) {
        *(undefined4 *)(puVar6[8] + *(uint *)(local_8 + 0xc) * 4) = *(undefined4 *)(local_8 + 0x14);
        *(undefined4 *)(puVar6[0xb] + *(int *)(local_8 + 0xc) * 4) = *(undefined4 *)(local_8 + 0x18)
        ;
      }
    } while (iVar2 != 0);
  }
  return;
}

