
void __fastcall LCDStreamingText_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = crt_inconsistency_2_2_44;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00812960;
  local_8 = 0;
  LCDStreamingText_FreeBASEList();
  if ((HGDIOBJ)param_1[0x98] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x98]);
    param_1[0x98] = 0;
  }
  uVar3 = param_1[0xf];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
    if (*(undefined4 **)(uVar3 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(uVar3 + 8))(1);
    }
  }
  while (((piVar1 = (int *)param_1[0xf], ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0)) &&
         (piVar1 != (int *)0x0))) {
    local_8._0_1_ = 1;
    LCD_BASE_UnlinkOnDestroy();
    local_8 = (uint)local_8._1_3_ << 8;
    if (*piVar1 != 0) {
      piVar2 = (int *)LCDStreamingText_ResolveLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUBASE___008744a0,0xfffffffe,0);
  }
  local_8 = 0xffffffff;
  LCD_BASE_Destroy();
  ExceptionList = local_10;
  return;
}

