
void FrameScript_RegCClosures20ThenInsertWidgetMethods(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FrameScript_SetGlobalCClosure0();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x20);
  Stride8_string_insert_cf54b4();
  Stride8_string_insert_cf546c();
  Stride8_string_insert_cf5434();
  Stride8_string_insert_cf5400();
  Stride8_InsertStaticCf4d38();
  Button_ScriptMethodList_Insert();
  Stride8_string_insert_cf53b4();
  Stride8_string_insert_cf5378();
  SimpleHTML_ScriptMethodList_Insert();
  MessageFrame_ScriptMethodList_Insert();
  ScrollingMessageFrame_ScriptMethodList_Insert();
  Stride8_InsertStaticCf0c8c();
  ScrollFrame_ScriptMethodList_Insert();
  Slider_ScriptMethodList_Insert();
  StatusBar_ScriptMethodList_Insert();
  ColorSelect_ScriptMethodList_Insert();
  MovieFrame_ScriptMethodList_Insert();
  return;
}

