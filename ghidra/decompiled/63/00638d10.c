
void __fastcall ConsoleClient_RefreshInputGxString(char *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00c4eaac != 0) {
    FontGlyph_UnlinkNodeThenRelinkClear();
  }
  DAT_00c4eaac = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    puVar10 = &DAT_00c4eadc;
    uVar8 = 0;
    uVar7 = 1;
    puVar6 = &DAT_00c4eaac;
    uVar5 = 0;
    uVar3 = 0x3f800000;
    puVar2 = &local_10;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    uVar1 = DAT_0086455c;
    uVar4 = DAT_0086455c;
    uVar9 = DAT_00864574;
    uVar11 = DAT_00c4ec50;
    GetField20OrError57(DAT_0086455c,puVar2,0x3f800000,DAT_0086455c,0,&DAT_00c4eaac,1,0,DAT_00864574,
                 &DAT_00c4eadc,DAT_00c4ec50);
    CGxString_AllocSetupOrError57(uVar1,puVar2,uVar3,uVar4,uVar5,puVar6,uVar7,uVar8,uVar9,puVar10,uVar11);
  }
  return;
}

