// Runs inside the Clay settings page, so it must be self-contained.
module.exports = function () {
  var clayConfig = this;

  clayConfig.on(clayConfig.EVENTS.AFTER_BUILD, function () {
    var toggle = clayConfig.getItemByMessageKey('BATTERY_CUSTOM');
    var picker = clayConfig.getItemByMessageKey('KEY_BATTERY_COLOR');
    if (!toggle || !picker) return; // not present on black & white watches

    function updatePicker() {
      if (toggle.get()) {
        picker.show();
      } else {
        picker.hide();
      }
    }

    updatePicker();
    toggle.on('change', updatePicker);
  });
};
