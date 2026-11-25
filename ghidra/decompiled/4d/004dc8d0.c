
void __fastcall Player_C_ActivateTaxiNode(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if (param_1 < DAT_00bb4aa8) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (0 < *(int *)(*(int *)(iVar2 + 0x110) + 0x1fc)) {
      Player_C_FormatIndexedMessage(0xb2);
      return;
    }
    iVar2 = *DAT_00bb4a80;
    if (iVar2 == *(int *)(&DAT_00bb4f10)[param_1 * 8]) {
      Player_C_FormatIndexedMessage(0xaa);
      return;
    }
    cVar1 = TaxiMap_NodesLinked();
    if (cVar1 == '\0') {
      if (((&DAT_00bb4f1c)[param_1 * 0x20] != '\0') && ((&DAT_00bb4f24)[param_1 * 8] != 0)) {
        Player_C_SendActivateTaxiExpress(DAT_00bb4ab8,DAT_00bb4abc,(&DAT_00bb4f24)[param_1 * 8],
                     (&DAT_00bb4f28)[param_1 * 8],(&DAT_00bb4f20)[param_1 * 8]);
        return;
      }
      Player_C_FormatIndexedMessage(0xab);
      return;
    }
    Player_C_SendActivateTaxi(DAT_00bb4ab8,DAT_00bb4abc,iVar2,extraout_EDX);
  }
  return;
}

