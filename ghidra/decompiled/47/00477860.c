
/* re-sim.md: introduced as the function */

undefined4 __thiscall CharacterBaseSkin_RebuildSections(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    CharComponent_SelectItemGeosets();
    return 1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(char *)(param_1 + 8) == '\0') {
      CharComponent_SelectItemGeosets();
      return 1;
    }
  }
  else if (*(char *)(param_1 + 8) == '\0') {
    cVar1 = CharComponent_WalkGeoset188(param_2);
    if ((cVar1 == '\0') || (cVar1 = ItemTextureComponents_Sync228(param_2), cVar1 == '\0')) {
      CharComponent_SelectItemGeosets();
      return 1;
    }
    goto LAB_004778fd;
  }
  if ((param_2 == 0) && (iVar2 = CharacterBaseSkin_ReadStoredDword(), 0xff < iVar2)) {
    return 0;
  }
  cVar1 = CharComponent_WalkGeoset188(param_2);
  if ((cVar1 == '\0') || (cVar1 = ItemTextureComponents_Sync228(param_2), cVar1 == '\0')) {
    return 0;
  }
LAB_004778fd:
  CharComponent_SelectItemGeosets();
  if (*(int *)(param_1 + 0x184) == 0) {
    puVar3 = (undefined4 *)CGxDevice_PackFlagsClampAc(4,0,0,0,0,0,1,0);
    uVar4 = HTEXTURE_CreateUniqueFn(0x100,4,5,*puVar3,1);
    *(undefined4 *)(param_1 + 0x184) = uVar4;
    iVar2 = param_1;
    Texture_WaitField140OrError57(0);
    CGxDevice_Store4044IfDevOrErr57(iVar2);
    M2Model_ReplaceTexture(1,*(undefined4 *)(param_1 + 0x184));
  }
  DAT_00b42724 = 1;
  param_2 = 0;
  piVar5 = &DAT_00b42454;
  do {
    if (((*(uint *)(param_1 + 0x10) & 1 << ((byte)param_2 & 0x1f)) != 0) &&
       ((*(code *)(&DAT_00b422f4)[param_2])(), *(char *)(param_1 + 8) == '\0')) {
      iVar6 = *piVar5;
      uVar4 = 1;
      iVar2 = piVar5[2] + -1 + iVar6;
      iVar7 = piVar5[1] + -1 + piVar5[-1];
      Texture_WaitField140OrError57(0);
      CGxDevice_ExpandRectIfDevOrErr57(iVar6,iVar7,iVar2,uVar4);
    }
    param_2 = param_2 + 1;
    piVar5 = piVar5 + 4;
  } while (param_2 < 10);
  if (*(char *)(param_1 + 8) != '\0') {
    uVar10 = 1;
    uVar9 = 0xff;
    uVar8 = 0xff;
    uVar4 = 0;
    Texture_WaitField140OrError57(0);
    CGxDevice_ExpandRectIfDevOrErr57(uVar4,uVar8,uVar9,uVar10);
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    DAT_00b4271c = DAT_00b4271c + 1;
    DAT_00b42724 = 0;
    CharComponent_ReleaseTexGrid228();
    return 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  DAT_00b42724 = 0;
  return 1;
}

