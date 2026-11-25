
/* re-world.md: begin_transition_by_area is this address */

void __fastcall begin_transition_by_area(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  DAT_0082f00c = param_3;
  uVar7 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar7,uVar8);
  if (piVar2 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar2 + 0x24))();
    iVar3 = TheTypedLookup(uVar7,0x329);
    if ((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 8) + 0xc) == param_1)) {
      uVar8 = GameObject_FindTypeDataIndex();
      uVar4 = GameObject_C_TemplateDword(uVar8);
      if (uVar4 < DAT_00882b54) {
        iVar3 = *(int *)(uVar4 * 0x10 + 4 + DAT_00882b58);
      }
      else {
        iVar3 = 0;
      }
      if ((iVar3 != 0) && (uVar6 = 0, 0 < iVar3)) {
        while ((uVar4 < DAT_00882b54 &&
               (iVar5 = uVar4 * 0x10 + DAT_00882b58, uVar6 < *(uint *)(iVar5 + 4)))) {
          piVar2 = (int *)(DAT_00882b68 + *(int *)(*(int *)(iVar5 + 8) + uVar6 * 4) * 8);
          iVar5 = *piVar2;
          if ((((iVar5 < 1) || (piVar2[1] < 1)) ||
              ((-1 < iVar5 &&
               (((iVar5 <= DAT_00c0d6b0 && (iVar5 = *(int *)(DAT_00c0d6ac + iVar5 * 4), iVar5 != 0))
                && (*(int *)(iVar5 + 0xc) == param_2)))))) ||
             (uVar6 = uVar6 + 1, iVar3 <= (int)uVar6)) break;
        }
      }
      cVar1 = TheTileLoader_InitOrReleaseVerts();
      if (cVar1 != '\0') {
        DAT_0082f00c = 0xffffffff;
      }
    }
  }
  init();
  return;
}

