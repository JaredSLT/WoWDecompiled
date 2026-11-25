
void __fastcall M2Scene_LinkCreatedModelsOf5(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  
  M2Scene_ReleaseAllNodes1dc();
  if (((-1 < param_2) && (param_2 <= DAT_00c0db74)) &&
     (piVar2 = *(int **)(DAT_00c0db70 + param_2 * 4), piVar2 != (int *)0x0)) {
    uVar6 = 0;
    do {
      piVar2 = piVar2 + 1;
      iVar3 = *piVar2;
      if (((-1 < iVar3) && (iVar3 <= DAT_00c0db88)) &&
         ((iVar3 = *(int *)(DAT_00c0db84 + iVar3 * 4), iVar3 != 0 &&
          (pcVar4 = *(char **)(iVar3 + 4), pcVar5 = DAT_00b422f0, *pcVar4 != '\0')))) {
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uVar8 = 0;
        puVar7 = &DAT_00b42510;
        CEffect_GetField2c(&DAT_00b42510,0);
        iVar3 = M2Scene_CreateModel(puVar7,uVar8);
        if (iVar3 != 0) {
          M2Model_LinkAt1ccAndIncRef(param_1,uVar6);
          M2Model_Release();
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 5);
  }
  return;
}

