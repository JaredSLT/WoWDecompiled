
/* re-sim.md: introduced as the function */

void __fastcall CharComponent_SelectItemGeosets(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 10) == '\0') {
    return;
  }
  M2Model_DisableGeosetRange(0,0x6a4);
  M2Model_EnableOneGeoset(0);
  puVar4 = (undefined4 *)(param_1 + 0x144);
  iVar3 = 0x10;
  do {
    M2Model_SetGeosetRange(*puVar4,*puVar4,1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4c8),0);
  if (cVar1 == '\0') {
    iVar3 = *(int *)(param_1 + 0x4b4);
    cVar1 = CharComponent_SectionPresent(iVar3,0);
    if (cVar1 != '\0') {
      iVar3 = *(int *)(iVar3 + 0x18) + 0x321;
      goto LAB_004775b6;
    }
  }
  else {
    M2Model_DisableGeosetRange(0x191,499);
    iVar3 = *(int *)(*(int *)(param_1 + 0x4c8) + 0x18) + 0x191;
LAB_004775b6:
    M2Model_EnableOneGeoset(iVar3);
  }
  iVar3 = 1;
  piVar2 = (int *)(param_1 + 0x26c);
  do {
    if (*piVar2 != 0) goto LAB_004775fb;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 7);
  iVar3 = *(int *)(param_1 + 0x4b0);
  cVar1 = CharComponent_SectionPresent(iVar3,0);
  if (cVar1 != '\0') {
    M2Model_EnableOneGeoset(*(int *)(iVar3 + 0x18) + 0x321);
  }
LAB_004775fb:
  cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4b4),2);
  if (cVar1 == '\0') {
    iVar3 = *(int *)(param_1 + 0x4bc);
    cVar1 = CharComponent_SectionPresent(iVar3,2);
    if (cVar1 == '\0') {
      cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4c0),0);
      if (cVar1 == '\0') {
        cVar1 = CharComponent_SectionPresent(iVar3,1);
        if (cVar1 == '\0') {
          iVar3 = 0x385;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x1c) + 0x385;
        }
      }
      else {
        M2Model_DisableGeosetRange(0x1f5,599);
        M2Model_EnableOneGeoset(0x385);
        iVar3 = *(int *)(*(int *)(param_1 + 0x4c0) + 0x18) + 0x1f5;
      }
      goto LAB_00477701;
    }
  }
  M2Model_DisableGeosetRange(0x1f5,599);
  M2Model_DisableGeosetRange(0x386,999);
  M2Model_DisableGeosetRange(0x44c,0x4af);
  M2Model_DisableGeosetRange(0x514,0x577);
  iVar3 = *(int *)(param_1 + 0x4b4);
  cVar1 = CharComponent_SectionPresent(iVar3,2);
  if (cVar1 == '\0') {
    iVar3 = *(int *)(*(int *)(param_1 + 0x4bc) + 0x20) + 0x515;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x20) + 0x515;
  }
LAB_00477701:
  M2Model_EnableOneGeoset(iVar3);
  cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4b4),2);
  if ((cVar1 == '\0') && (cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4bc),2), cVar1 == '\0'))
  {
    iVar3 = *(int *)(param_1 + 0x4cc);
    cVar1 = CharComponent_SectionPresent(iVar3,0);
    if (cVar1 != '\0') {
      M2Model_EnableOneGeoset(*(int *)(iVar3 + 0x18) + 0x4b1);
    }
  }
  if (*(char *)(param_1 + 0xc) != '\0') {
    M2Model_EnableOneGeoset(0x4b1);
    cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4b4),2);
    if ((cVar1 == '\0') && (cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4bc),2), cVar1 == '\0')
       ) {
      M2Model_EnableOneGeoset(0x4b2);
    }
  }
  cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4b4),2);
  if ((cVar1 == '\0') && (cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4cc),0), cVar1 == '\0'))
  {
    iVar3 = *(int *)(param_1 + 0x4b0);
    cVar1 = CharComponent_SectionPresent(iVar3,1);
    if (cVar1 != '\0') {
      M2Model_EnableOneGeoset(*(int *)(iVar3 + 0x1c) + 0x3e9);
    }
    iVar3 = *(int *)(param_1 + 0x4bc);
    cVar1 = CharComponent_SectionPresent(iVar3,0);
    if (cVar1 != '\0') {
      M2Model_EnableOneGeoset(*(int *)(iVar3 + 0x18) + 0x44e);
    }
  }
  cVar1 = CharComponent_SectionPresent(*(undefined4 *)(param_1 + 0x4d0),0);
  if (cVar1 != '\0') {
    M2Model_DisableGeosetRange(0x5dc,0x63f);
    M2Model_EnableOneGeoset(*(int *)(*(int *)(param_1 + 0x4d0) + 0x18) + 0x5dd);
  }
  M2Model_RebuildAndClearDirty();
  return;
}

