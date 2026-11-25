
void Ca0620_Release240RecordsAndUnlink(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int local_8;
  
  puVar5 = &DAT_00ca0620;
  local_8 = 0x240;
  do {
    if (puVar5[-4] != 0) {
      iVar4 = 0;
      uVar6 = 0;
      do {
        ArrayRelease_CallFnN(iVar4 + 0xc + puVar5[-3],8,2,RetOnly_107);
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (uVar6 < puVar5[-4]);
    }
    puVar1 = puVar5 + -1;
    puVar5[-4] = 0;
    uVar6 = *puVar1;
    if (uVar6 != 0) {
      uVar2 = *puVar5;
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        puVar3 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar6 + 4)));
      }
      else {
        puVar3 = (uint *)(uVar2 & 0xfffffffe);
      }
      *puVar3 = uVar6;
      *(uint *)(*puVar1 + 4) = *puVar5;
      *puVar1 = 0;
      *puVar5 = 0;
    }
    puVar5 = puVar5 + 0xd;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

