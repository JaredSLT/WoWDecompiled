
undefined4 __thiscall CloseHandleAndClear_ThenDuplicate_ReturnThis(undefined4 param_1,undefined4 param_2)

{
  CloseHandleAndClear();
  DuplicateHandle_SameAccessOptions2(param_2);
  return param_1;
}

