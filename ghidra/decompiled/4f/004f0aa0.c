
void __fastcall Macro_WriteSelectedSlotFile(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_68c [1392];
  char local_11c [256];
  undefined4 local_1c;
  int local_18;
  uint *local_14;
  uint local_10;
  int local_c;
  uint *local_8;
  
  local_1c = 0;
  local_10 = 0;
  if ((&DAT_00bdcc00)[param_3] != 0) {
    local_8 = &DAT_00bdcc60 + param_3 * 0x12;
    iVar4 = DAT_00bdcc54;
    uVar5 = DAT_00bdcc5c;
    local_18 = param_1;
    local_c = param_2;
    do {
      uVar1 = *local_8;
      if (uVar5 != 0xffffffff) {
        puVar3 = *(uint **)(iVar4 + 8 + (uVar5 & uVar1) * 0xc);
        if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
          puVar3 = (uint *)0x0;
        }
        for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
            puVar3 = *(uint **)((int)puVar3 + *(int *)(iVar4 + (uVar5 & uVar1) * 0xc) + 4)) {
          if (*puVar3 == uVar1) goto LAB_004f0b36;
        }
      }
      puVar3 = (uint *)0x0;
LAB_004f0b36:
      if (puVar3[8] == 0) {
LAB_004f0b4b:
        if (local_c != -1) {
LAB_004f0b55:
          SStr_PrintfVaStack(local_68c,0x570,s_MACRO__d___s___s_0084cb60,puVar3[6],puVar3 + 9,
                       puVar3 + 0x19);
          local_14 = puVar3 + 0x59;
          while ((local_14 != (uint *)0x0 && ((char)*local_14 != '\0'))) {
            SStr_CopyTokenUntilDelim(&local_14,local_11c,0x100,&DAT_0082edfc,0);
            if (local_11c[0] != '\0') {
              SStr_AppendCapped(local_68c,local_11c,0x570);
              SStr_AppendCapped(local_68c,&DAT_0082edfc,0x570);
            }
          }
          SStr_AppendCapped(local_68c,s_END_0084cb58,0x570);
          puVar6 = &local_1c;
          uVar2 = SStr_Len(local_68c);
          OsFile_WriteFile(uVar2,puVar6);
          iVar4 = DAT_00bdcc54;
          uVar5 = DAT_00bdcc5c;
        }
      }
      else if (local_18 != -1) {
        if (puVar3[8] == 0) goto LAB_004f0b4b;
        goto LAB_004f0b55;
      }
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    } while (local_10 < (uint)(&DAT_00bdcc00)[param_3]);
  }
  return;
}

