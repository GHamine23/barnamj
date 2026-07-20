    setTimeout(function () { URL.revokeObjectURL(a.href); a.remove(); }, 1500);
  });
})();
</script><script>
(function () {
  var GOALS = [{"id": "g1-1", "name": "مزاحمة التفاهات بالغايات", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الأول"}, {"id": "g1-2", "name": "التعرّف على الله وأسمائه", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الأول"}, {"id": "g1-3", "name": "التأسيس لهويّة المسلم", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الأول"}, {"id": "g1-4", "name": "أساسيّات السيرة والعقيدة والصلاة", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الأول"}, {"id": "g1-5", "name": "التعريف بطلب العلم ومهارات القراءة", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الأول"}, {"id": "g2-1", "name": "البناء الإيمانيّ والتزكويّ العميق", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الثاني"}, {"id": "g2-2", "name": "سير الأنبياء عليهم السلام", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الثاني"}, {"id": "g2-3", "name": "تعزيز هويّة الشابّ المسلم", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الثاني"}, {"id": "g2-4", "name": "الاتّصال بالقرآن والاستهداء به", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الثاني"}, {"id": "g2-5", "name": "البناء السلوكيّ والأخلاقيّ", "accent": "sea", "group": "المحطة الإيمانية التربوية · المستوى الثاني"}, {"id": "g3-1", "name": "البناء الإيمانيّ", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الثالث"}, {"id": "g3-2", "name": "التأسيس في العلوم الشرعيّة", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الثالث"}, {"id": "g3-3", "name": "البناء الفكريّ المنهجيّ", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الثالث"}, {"id": "g3-4", "name": "المعاني الإصلاحيّة والرساليّة", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الثالث"}, {"id": "g3-5", "name": "البناء السلوكيّ والأخلاقيّ والمهاريّ", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الثالث"}, {"id": "g4-1", "name": "البناء الإيمانيّ والاستهداء بالوحي", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الرابع"}, {"id": "g4-2", "name": "التأسيس في العلوم الشرعيّة", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الرابع"}, {"id": "g4-3", "name": "البناء الفكريّ المنهجيّ", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الرابع"}, {"id": "g4-4", "name": "المعاني الإصلاحيّة والرساليّة", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الرابع"}, {"id": "g4-5", "name": "البناء السلوكيّ والأخلاقيّ والمهاريّ", "accent": "palm", "group": "المحطة العلمية التأسيسية · المستوى الرابع"}, {"id": "g5-1", "name": "البناء الإيمانيّ والاستهداء بالوحي", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى الخامس"}, {"id": "g5-2", "name": "المنهج الإصلاحيّ", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى الخامس"}, {"id": "g5-3", "name": "البناء الفكريّ المنهجيّ", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى الخامس"}, {"id": "g5-4", "name": "التعرّف التفصيليّ على السنّة", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى الخامس"}, {"id": "g5-5", "name": "البناء السلوكيّ والأخلاقيّ والمهاريّ", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى الخامس"}, {"id": "g6-1", "name": "البناء الإيمانيّ والاستهداء بالوحي", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى السادس"}, {"id": "g6-2", "name": "السنّة وهَدْيُ خير القرون", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى السادس"}, {"id": "g6-3", "name": "البناء الفكريّ المنهجيّ", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى السادس"}, {"id": "g6-4", "name": "المنهج الإصلاحيّ", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى السادس"}, {"id": "g6-5", "name": "البناء السلوكيّ والأخلاقيّ والمهاريّ", "accent": "sun", "group": "المحطة المنهجية الإصلاحية · المستوى السادس"}];
  var byId = {}; GOALS.forEach(function (g) { byId[g.id] = g; });
  function optionsHTML() {
    var last = null, h = '<option value="">— بلا هدف —</option>';
    GOALS.forEach(function (g) {
      if (g.group !== last) { if (last !== null) h += '</optgroup>'; h += '<optgroup label="' + g.group + '">'; last = g.group; }
      h += '<option value="' + g.id + '">' + g.name + '</option>';
    });
    if (last !== null) h += '</optgroup>';
    return h;
  }
  function paint(sel, it) {
    var g = byId[it.getAttribute('data-goal') || ''];
    if (g) sel.setAttribute('data-accent', g.accent); else sel.removeAttribute('data-accent');
  }
  document.querySelectorAll('.goalsel').forEach(function (sel) {
    var it = sel.closest('.crow.ritem');
    sel.innerHTML = optionsHTML();
    sel.value = it ? (it.getAttribute('data-goal') || '') : '';
    paint(sel, it);
    sel.addEventListener('change', function () {
      if (it) it.setAttribute('data-goal', sel.value);
      paint(sel, it);
    });
  });
  // ---- general note per course (plan tab) ----
  function autoGrow(ta) {
    ta.style.height = 'auto';
    ta.style.height = Math.max(56, ta.scrollHeight) + 'px';
  }
  document.querySelectorAll('#tab-plan .crow.ritem').forEach(function (it) {
    var content = it.querySelector('.crow__content'); if (!content) return;
    // a saved copy already contains the note UI — rebuild it fresh from data-note
    content.querySelectorAll('.cnotebtn, .cnote').forEach(function (el) { el.remove(); });
    var note = it.getAttribute('data-note') || '';
    var btn = document.createElement('button');
    btn.type = 'button';
    btn.className = 'cnotebtn';
    btn.textContent = note ? '🗒 تعديل الملاحظة' : '＋ إضافة ملاحظة';
    if (note) btn.classList.add('has-note');
    var wrap = document.createElement('div');
    wrap.className = 'cnote';
    wrap.hidden = !note;
    var ta = document.createElement('textarea');
    ta.className = 'cnote__ta';
    ta.placeholder = 'اكتب ملاحظةً عامّةً على هذا المقرّر…';
    ta.value = note;
    wrap.appendChild(ta);
    btn.addEventListener('click', function () {
      wrap.hidden = !wrap.hidden;
      if (!wrap.hidden) { autoGrow(ta); ta.focus(); }
    });
    ta.addEventListener('input', function () {
      var v = ta.value.trim();
      if (v) it.setAttribute('data-note', ta.value);
      else it.removeAttribute('data-note');
      btn.classList.toggle('has-note', !!v);
      btn.textContent = v ? '🗒 تعديل الملاحظة' : '＋ إضافة ملاحظة';
      autoGrow(ta);
    });
    content.appendChild(btn);
    content.appendChild(wrap);
    if (note) autoGrow(ta);
  });
  // export normalisation (called from the save handler in the main script)
  window.__normExport = function (clone) {
    // bake notes: textarea value only serialises as its text content
    clone.querySelectorAll('#tab-plan .crow.ritem').forEach(function (it) {
      var note = it.getAttribute('data-note') || '';
      var ta = it.querySelector('.cnote__ta');
      if (ta) ta.textContent = note;
      var w = it.querySelector('.cnote');
      if (w) { if (note) w.removeAttribute('hidden'); else w.setAttribute('hidden', ''); }
    });
    clone.querySelectorAll('.crow.ritem').forEach(function (it) {
      var sel = it.querySelector('.goalsel'); if (!sel) return;
      var g = byId[it.getAttribute('data-goal') || ''];
      sel.innerHTML = g ? '<option value="' + g.id + '" selected>' + g.name + '</option>'
                        : '<option value="">— بلا هدف —</option>';
      if (g) sel.setAttribute('data-accent', g.accent); else sel.removeAttribute('data-accent');
    });
    var ts = clone.querySelectorAll('.tab'), ps = clone.querySelectorAll('.tabpanel');
    ts.forEach(function (t, i) { t.classList.toggle('is-active', i === 0); });
    ps.forEach(function (p, i) { p.classList.toggle('is-active', i === 0); });
  };
  // tabs switching
  var tabs = Array.prototype.slice.call(document.querySelectorAll('.tab'));
  var panels = Array.prototype.slice.call(document.querySelectorAll('.tabpanel'));
  var OFFSET = 60 + 56 + 12;
  function scrollToY(y) { window.scrollTo(0, Math.max(0, y)); }
  function activate(id, scrollToEl) {
    tabs.forEach(function (t) { t.classList.toggle('is-active', t.getAttribute('data-tab') === id); });
    panels.forEach(function (p) { p.classList.toggle('is-active', p.id === id); });
    requestAnimationFrame(function () {
      if (scrollToEl) {
        scrollToY(scrollToEl.getBoundingClientRect().top + window.scrollY - OFFSET);
      } else {
        var wrap = document.querySelector('.tabwrap');
        if (wrap) scrollToY(wrap.getBoundingClientRect().top + window.scrollY - (60 + 56 + 10));
      }
    });
  }
  // any in-page #link whose target lives in another tab: open that tab, then scroll to it
  document.addEventListener('click', function (e) {
    var a = e.target.closest('a[href^="#"]');
    if (!a) return;
    var id = a.getAttribute('href').slice(1);
    if (!id) return;
    var tgt = document.getElementById(id);
    if (!tgt) return;
    var panel = tgt.closest('.tabpanel');
    if (panel && !panel.classList.contains('is-active')) {
      e.preventDefault();
      activate(panel.id, tgt);
    }
    // same-tab links fall through to native scrolling (scroll-margin-top handles the offset)
  });
  tabs.forEach(function (t) { t.addEventListener('click', function () { activate(t.getAttribute('data-tab')); }); });
})();
</script>
</body></html>
