
undefined4 __fastcall luaG_ordererror(undefined4 param_1,int *param_2,int *param_3)

{
  undefined *puVar1;
  
  puVar1 = (&PTR_PTR_00811cd0)[*param_2];
  if (puVar1[2] == (&PTR_PTR_00811cd0)[*param_3][2]) {
    luaG_runerror(param_1,s_attempt_to_compare_two__s_values_00871c94,puVar1);
    return 0;
  }
  luaG_runerror(param_1,s_attempt_to_compare__s_with__s_00871c74,puVar1,(&PTR_PTR_00811cd0)[*param_3]
              );
  return 0;
}

