
void __fastcall Stride8_string_insert(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int local_8;
  
  FrameScript_GetLuaState();
  local_8 = 0;
  if (0 < param_2) {
    do {
      uVar1 = *(undefined4 *)(param_1 + local_8 * 8);
      if (param_3[9] != -1) {
        uVar2 = SStr_JenkinsHashNorm(uVar1);
        puVar5 = *(uint **)(param_3[7] + 8 + (param_3[9] & uVar2) * 0xc);
        if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
          puVar5 = (uint *)0x0;
        }
        while (((((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0)) &&
               ((*puVar5 != uVar2 || (iVar3 = SStr_CmpN(puVar5[5],uVar1,0x7fffffff), iVar3 != 0))
               ))) {
          puVar5 = *(uint **)((int)puVar5 + *(int *)(param_3[7] + (param_3[9] & uVar2) * 0xc) + 4);
        }
      }
      uVar2 = *(uint *)(param_1 + local_8 * 8);
      uVar4 = SStr_JenkinsHashNorm(uVar2);
      if (param_3[9] == -1) {
        param_3[9] = 3;
        FrameScriptObject_Variable_ResizeSlots(4);
        uVar6 = 0;
        do {
          Stride8_string_insert_RebindList(4);
          uVar6 = uVar6 + 1;
        } while (uVar6 <= (uint)param_3[9]);
      }
      uVar6 = param_3[9] & uVar4;
      iVar3 = FrameScriptObject_Variable_RehashIfChainDeep(uVar6);
      if (iVar3 != 0) {
        uVar6 = param_3[9] & uVar4;
      }
      puVar5 = (uint *)(**(code **)(*param_3 + 4))(param_3[7] + uVar6 * 0xc,0,0);
      Stride8_string_insert_LinkNode(puVar5,2,0);
      *puVar5 = uVar4;
      uVar4 = puVar5[5];
      if (uVar4 != uVar2) {
        if (uVar4 != 0) {
          SMem3_FreeLockedAlways1(uVar4,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
        }
        uVar2 = SStr_Dup(uVar2,s__________Storm_h_stpl_h_00832b00,0x8c3);
        puVar5[5] = uVar2;
      }
      lua_pushcclosure(0);
      uVar2 = luaL_ref_FreeList1();
      puVar5[6] = uVar2;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}

