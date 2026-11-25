
void Player_C_ClearBagItemBit0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  
  uVar11 = 0x90;
  uVar10 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar10,uVar11);
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 != 0)) {
    puVar4 = (uint *)(**(code **)(*piVar2 + 0x10))();
    uVar1 = *puVar4;
    uVar9 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar9 < *puVar4) {
          uVar11 = *(undefined4 *)(puVar4[1] + uVar9 * 8);
          uVar7 = *(undefined4 *)(puVar4[1] + 4 + uVar9 * 8);
        }
        else {
          uVar11 = 0;
          uVar7 = 0;
        }
        piVar2 = (int *)TheTypedLookup(uVar11,uVar7,0x1d7f);
        if (((piVar2 != (int *)0x0) &&
            (piVar2[0xc5] = piVar2[0xc5] & 0xfffffffe, (*(uint *)(piVar2[2] + 8) >> 2 & 1) != 0)) &&
           (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 != 0)) {
          uVar8 = 0;
          piVar5 = (int *)(**(code **)(*piVar2 + 0x10))();
          if (*piVar5 != 0) {
            do {
              puVar6 = (uint *)(**(code **)(*piVar2 + 0x10))();
              if (uVar9 < *puVar6) {
                uVar11 = *(undefined4 *)(puVar6[1] + uVar9 * 8);
                uVar7 = *(undefined4 *)(puVar6[1] + 4 + uVar9 * 8);
              }
              else {
                uVar11 = 0;
                uVar7 = 0;
              }
              iVar3 = TheTypedLookup(uVar11,uVar7,0x1d86);
              if (iVar3 != 0) {
                *(uint *)(iVar3 + 0x314) = *(uint *)(iVar3 + 0x314) & 0xfffffffe;
              }
              uVar8 = uVar8 + 1;
              puVar6 = (uint *)(**(code **)(*piVar2 + 0x10))();
            } while (uVar8 < *puVar6);
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    FrameScript_SignalEvent();
  }
  return;
}

