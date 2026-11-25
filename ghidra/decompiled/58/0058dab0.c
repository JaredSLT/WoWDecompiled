
undefined4 * __thiscall
VboBroker_Construct(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint local_8;
  
  VboBroker_BaseConstruct();
  param_1[1] = param_4;
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_00809ae4;
  param_1[3] = param_3;
  puVar3 = param_1 + 4;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x1d;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x36;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x4f;
  for (iVar1 = 30000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  uVar2 = 0;
  local_8 = 0;
  param_2 = 0xc;
  if (0xb < param_3) {
    do {
      uVar4 = 0x4b0;
      if (0xc < param_2) {
        uVar4 = 0x4b0 >> ((byte)param_2 - 10 & 0x1f);
      }
      if (param_2 == 0x12) {
        uVar4 = 0x20;
      }
      param_1[param_2 + 4] = uVar4;
      puVar3 = param_1 + param_2 * 0x4b0 + 0x4f;
      (*DAT_00c0f354)(uVar4,puVar3);
      iVar1 = 1 << ((byte)param_2 & 0x1f);
      for (uVar2 = uVar4; uVar2 != 0; uVar2 = uVar2 - 1) {
        (*DAT_00c0f35c)(param_1[2],*puVar3);
        (*DAT_00c0f350)(param_1[2],iVar1,0,0x88e0);
        puVar3 = puVar3 + 1;
      }
      uVar2 = local_8 + iVar1 * uVar4;
      RetOnly_37(s_VBO_broker_created__d_slots_at_s_0085aaa8,uVar4,iVar1,iVar1 * uVar4,uVar2);
      param_2 = param_2 + 1;
      local_8 = uVar2;
    } while (param_2 <= param_3);
  }
  RetOnly_37(s_VBO_KB_total____d_0085aa94,uVar2 >> 10);
  (*DAT_00c0f35c)(param_1[2],0);
  param_1[0x757f] = 0xffffffff;
  param_1[0x7580] = 0;
  return param_1;
}

