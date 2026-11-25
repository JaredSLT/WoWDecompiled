
void __fastcall EvtMessage_Free(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = *param_1;
  puVar1 = param_1 + 1;
  if (param_1[1] != 0) {
    puVar3 = (uint *)EvtMessage_NextObject(0xffffffff);
    *puVar3 = *puVar1;
    *(uint *)(*puVar1 + 4) = param_1[2];
    *puVar1 = 0;
    param_1[2] = 0;
  }
  if (uVar2 <= DAT_00883f7c) {
    CDataRecycler_AllocNode(param_1,uVar2,s___AUEvtMessage___00832dc8,0xfffffffe);
    return;
  }
  (**(code **)(DAT_00883f64 + 0x10))(param_1,s___AUEvtMessage___00832dc8,0xfffffffe);
  return;
}

