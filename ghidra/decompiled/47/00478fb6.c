
void __fastcall
CharComponent_DispatchInvTypeLoad(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,int param_10)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 in_EAX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 unaff_EBX;
  int unaff_EDI;
  undefined4 *puVar7;
  undefined4 unaff_retaddr;
  
  uVar2 = param_9;
  pcVar6 = (char *)CONCAT31((int3)((uint)param_2 >> 8),0x8f);
  puVar7 = (undefined4 *)(unaff_EDI + 1);
  DAT_4800478f = DAT_4800478f + (char)((uint)unaff_EBX >> 8);
  *puVar7 = unaff_retaddr;
  *puVar7 = unaff_EBX;
  *puVar7 = param_4;
  pcVar5 = (char *)(*(int *)(unaff_EDI + -0x708bffb8) * -0x7080ffb9);
  pcVar6[-0x6affb871] = pcVar6[-0x6affb871] + (char)pcVar5;
  *(undefined4 *)(unaff_EDI + 2) = param_5;
  *(undefined4 *)(unaff_EDI + 2) = in_EAX;
  *(undefined4 *)(unaff_EDI + 6) = param_6;
  cVar1 = DAT_b200478f;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),DAT_b200478f);
  *(undefined4 *)(unaff_EDI + 6) = param_7;
  *pcVar5 = *pcVar5 + cVar1;
  *pcVar6 = *pcVar6 + cVar1;
  pcVar4 = (char *)(iVar3 + *(int *)(iVar3 + 0x9080706));
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *pcVar6 = *pcVar6 + (char)pcVar5;
  pcVar4 = (char *)(((uint)pcVar4 | 0xc | *(uint *)((int)&param_8 + (int)pcVar5) | 0xc) + 0x90909090
                   );
  *pcVar4 = *pcVar4 + -0x71;
  CharComponent_MapInvTypeToBodySlot();
  if (0 < param_10) {
    switch(uVar2) {
    case 1:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 3:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 4:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 5:
    case 0x14:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 6:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 7:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 8:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 9:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 10:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 0xd:
    case 0x11:
    case 0x15:
      Item_LoadWeaponComponentSlot15();
      return;
    case 0xe:
      Item_LoadShieldComponentSlot16();
      return;
    case 0x10:
      CharComponent_ApplyDisplayIdIfInTable();
      break;
    case 0x13:
      CharComponent_ApplyDisplayIdIfInTable();
      return;
    case 0x16:
      Item_LoadOffhandComponentSlot16();
      return;
    }
  }
  return;
}

