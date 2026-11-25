
void __fastcall Or40Or80WhileWalkingStrideCLinks(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  iVar2 = *(int *)(param_1 + 0x14);
  piVar3 = *(int **)(iVar2 + 0x34);
  piVar7 = piVar3 + *(int *)(iVar2 + 0x30) * 0xc;
  iVar8 = 1;
  do {
    if (piVar3 < piVar7) {
      piVar3 = piVar3 + 2;
      do {
        iVar5 = *piVar3;
        do {
          puVar4 = *(uint **)(iVar5 + 8);
          while( true ) {
            if (iVar8 == 0) {
              puVar4[5] = piVar3[4];
              uVar6 = *puVar4 | 0x40;
            }
            else {
              puVar4[6] = piVar3[4];
              uVar6 = *puVar4 | 0x80;
            }
            *puVar4 = uVar6;
            if (puVar4 == *(uint **)(iVar5 + 0xc)) break;
            puVar4 = (uint *)puVar4[0xd];
          }
          iVar5 = *(int *)(iVar5 + 0x24);
        } while (iVar5 != *piVar3);
        piVar1 = piVar3 + 10;
        piVar3 = piVar3 + 0xc;
      } while (piVar1 < piVar7);
    }
    piVar3 = *(int **)(iVar2 + 0x3c);
    piVar7 = piVar3 + *(int *)(iVar2 + 0x38) * 0xc;
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  return;
}

