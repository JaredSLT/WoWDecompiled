
void CGxVertexPT0T1_AtexitRelease(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar7;
  int local_8;
  uint *puVar6;
  
  local_8 = 0x240;
  puVar5 = (uint *)&DAT_00ca7b20;
  do {
    puVar6 = puVar5 + -0xd;
    uVar7 = puVar5[-0xe];
    puVar1 = puVar5 + -0xe;
    if (uVar7 != 0) {
      uVar2 = *puVar6;
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        puVar3 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar7 + 4)));
      }
      else {
        puVar3 = (uint *)(uVar2 & 0xfffffffe);
      }
      *puVar3 = uVar7;
      *(uint *)(*puVar1 + 4) = *puVar6;
      *puVar1 = 0;
      *puVar6 = 0;
    }
    uVar7 = 0;
    if (puVar5[-0x11] != 0) {
      iVar4 = 0;
      do {
        ArrayRelease_CallFnN(iVar4 + 0xc + puVar5[-0x10],8,2,RetOnly_107);
        uVar7 = uVar7 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (uVar7 < puVar5[-0x11]);
    }
    if (puVar5[-0x10] != 0) {
      SMem3_FreeLockedAlways1(puVar5[-0x10],s___AUCGxVertexPT0T1___0086a710,0xfffffffe,0);
    }
    local_8 = local_8 + -1;
    puVar5 = puVar6;
  } while (local_8 != 0);
  return;
}

