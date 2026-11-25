
void CGxTexCache_FreeBuckets(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &DAT_00b05bf0;
  local_10 = 5;
  do {
    local_8 = 0;
    puVar6 = local_c;
    do {
      while ((piVar2 = (int *)*puVar6, ((uint)piVar2 & 1) == 0 && (piVar2 != (int *)0x0))) {
        if (*piVar2 != 0) {
          CGxDevice_VtableBcIfPtr();
        }
        iVar3 = piVar2[2];
        piVar1 = piVar2 + 2;
        if (iVar3 != 0) {
          uVar4 = piVar2[3];
          if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
          }
          else {
            piVar5 = (int *)(uVar4 & 0xfffffffe);
          }
          *piVar5 = iVar3;
          *(int *)(*piVar1 + 4) = piVar2[3];
          *piVar1 = 0;
          piVar2[3] = 0;
        }
        SMem3_FreeLockedAlways1(piVar2,s___AVCGxTexCache___00835524,0xfffffffe,0);
      }
      local_8 = local_8 + 1;
      puVar6 = puVar6 + 3;
    } while (local_8 < 5);
    local_c = local_c + 0xf;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}

