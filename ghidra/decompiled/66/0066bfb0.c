
void __fastcall
CrashReport_HexDumpRegion(code *param_1,undefined4 param_2,undefined1 *param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined1 uVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *lp;
  undefined4 *puVar12;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 auStack_52 [6];
  undefined1 auStack_4c [46];
  undefined1 auStack_1e [16];
  undefined1 local_e;
  undefined4 local_c;
  code *local_8;
  
  param_4 = param_4 >> 4;
  uVar10 = (uint)param_3 & 0xf;
  lp = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_5 != 0) {
    puVar12 = &local_5c;
    for (iVar9 = 0x13; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = 0x20202020;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0x2020;
    local_57 = 100;
    local_56 = 100;
    local_5c._0_1_ = 0x2a;
    local_e = 0;
    local_5c._2_1_ = 0x3d;
    local_58 = 0x61;
    local_55 = 0x72;
    auStack_52[(uVar10 >> 2) + uVar10 * 3] = 0x2a;
    (auStack_52 + (uVar10 >> 2) + uVar10 * 3)[1] = 0x2a;
    auStack_1e[uVar10] = 0x2a;
    (*local_8)();
    if (uVar10 != 0) {
      lp = param_3 + -uVar10;
      param_4 = param_4 + 1;
    }
  }
  if (param_4 != 0) {
    while( true ) {
      iVar9 = Crt_sprintf();
      BVar3 = IsBadReadPtr(lp,0x10);
      if (BVar3 != 0) break;
      iVar4 = Crt_sprintf();
      iVar5 = Crt_sprintf();
      iVar6 = Crt_sprintf();
      iVar7 = Crt_sprintf();
      iVar7 = iVar7 + iVar6 + iVar5 + iVar4 + iVar9 + -0x5c;
      param_3 = (undefined1 *)0x10;
      puVar11 = lp;
      do {
        iVar9 = Crt_isprint();
        if (iVar9 == 0) {
          uVar2 = 0x2e;
        }
        else {
          uVar2 = *puVar11;
        }
        puVar11[(int)&local_5c + (iVar7 - (int)lp) + 0x5c] = uVar2;
        puVar11 = puVar11 + 1;
        param_3 = (undefined1 *)((int)param_3 + -1);
      } while (param_3 != (undefined1 *)0x0);
      auStack_4c[iVar7 + 0x5c] = 0;
      (*local_8)();
      lp = lp + 0x10;
      param_4 = param_4 - 1;
      if (param_4 == 0) {
        return;
      }
    }
    pcVar8 = s_<can_t_read_from_this_address>_00867388;
    do {
      cVar1 = *pcVar8;
      (&stack0xff798c1c + iVar9)[(int)pcVar8] = cVar1;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    (*local_8)();
  }
  return;
}

