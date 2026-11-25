
/* re-world.md: The world-enter variant */

void __fastcall TheWorldEnterVariant(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar4,uVar5);
  if (piVar2 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar2 + 0x24))();
    iVar3 = TheTypedLookup(uVar4,0x342);
    if ((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 8) + 0xc) == param_1)) {
      uVar5 = GameObject_FindTypeDataIndex();
      GameObject_C_TemplateDword(uVar5);
      cVar1 = TheTileLoader_InitOrReleaseVerts();
      if (cVar1 != '\0') {
        DAT_0082f00c = 0xffffffff;
      }
    }
  }
  init();
  return;
}

